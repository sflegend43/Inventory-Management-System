#pragma once
#include <iostream>
#include <string>
#include <fstream>
#include "product.h"
#include "supplier.h"
using namespace std;
string getlogID(product *p);
string getlogID(supplier *s);
template <class T>
class transactionLog
{
protected:
    string *logHistory;
    int capacity;
    int count;

public:
    transactionLog(int cap) : capacity(cap), count(0)
    {
        logHistory = new string[capacity];
    }
    void recordAction(T *temp, string action)
    {
        if (count < capacity && temp != nullptr)
        {
            logHistory[count] = "ID: " + getlogID(temp) + "  ---  Action: " + action;
            ofstream write("audit.txt", ios::app);
            if (write.is_open())
            {
                write << logHistory[count] << endl;
                write.close();
            }
            count++;
        }
    }
    void printAuditTrail() const
    {
        cout << "--------------------Audit Trail--------------------" << endl
             << endl;
        if (count == 0)
        {
            cout << "     No action in the trail!" << endl
                 << endl;
            cout << "---------------------------------------------------" << endl;
            return;
        }
        else
        {
            for (int i = 0; i < count; i++)
            {
                cout << "   " << i + 1 << ". =>  " << logHistory[i] << endl;
            }
            cout << "\n---------------------------------------------------" << endl;
            return;
        }
    }
    void exportTransaction(string baseFilename) const
    {
        string nameT= baseFilename + ".txt";
        string nameC= baseFilename + ".csv";
        ofstream txtFile(nameT);
        if (!txtFile.is_open())
        {
            cout << "   [ERROR] Could not create log text file.\n";
            return;
        }
        txtFile << "Transaction_Details\n";
        for (int i = 0; i < count; i++)
        {
            txtFile << logHistory[i] << "\n";
        }
        txtFile.close();
        cout << "   Transaction Logs exported to '" << baseFilename << ".txt'!\n";
        ifstream tFile(nameT);
        ofstream csvFile(nameC);
        string line;
        while (getline(tFile, line))
        {
            csvFile << line << "\n";
        }
        tFile.close();
        csvFile.close();

        cout << "   Transaction Logs exported to '" << baseFilename << ".csv'!\n";
    }
};