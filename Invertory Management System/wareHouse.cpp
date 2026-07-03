#include <iostream>
#include <string>
#include <fstream>
#include "wareHouse.h"
using namespace std;
wareHouse::wareHouse(string id, int c) : wareHouseID(id), capacity(c), count(0)
{
    s = new inventorySection *[capacity];
    for (int i = 0; i < capacity; i++)
    {
        s[i] = nullptr;
    }
}
bool wareHouse::addSection(inventorySection *is)
{
    if (count < capacity && is != nullptr)
    {
        s[count] = is;
        count++;
        return true;
    }
    else
    {
        return false;
    }
}
void wareHouse::calculateGlobalValue() const
{
    double totalValue = 0;
    cout << "--------------------Global Value--------------------" << endl
         << endl;
    for (int i = 0; i < count; i++)
    {
        if (s[i] != nullptr)
        {

            for (int j = 0; j < s[i]->getCount(); j++)
            {
                product *p = s[i]->operator[](j);
                if (p != nullptr)
                {
                    totalValue += (p->getPrice() * p->getQuantity());
                }
            }
        }
    }
    cout << "   Total Warehouse Value: Rs. " << totalValue << endl
         << endl;
    cout << "------------------------------------------------------------------------" << endl;
}
void wareHouse::findShortages(int value) const
{
    cout << "--------------------SHORTAGE REPORT--------------------" << endl;
    for (int i = 0; i < count; i++)
    {
        if (s[i] != nullptr)
        {
            for (int j = 0; j < s[i]->getCount(); j++)
            {
                product *p = s[i]->operator[](j);
                if (p != nullptr && p->getQuantity() < value)
                {
                    cout << "   Aisle: " << s[i]->getAisleID() << endl;
                    cout << "   Product ID: " << p->getID() << endl;
                    cout << "   Stock: " << p->getQuantity() << " units" << endl
                         << endl;
                }
            }
        }
    }
    cout << "-------------------------------------------------------" << endl;
}
void wareHouse::sectionDisplay() const
{
    for (int i = 0; i < count; i++)
    {
        s[i]->display();
    }
}
void wareHouse::exportWareHouse() const
{
    ofstream txtFile("Warehouse.txt");
    if (!txtFile.is_open())
    {
        cout << "   [ERROR] Could not create text file.\n";
        return;
    }
    txtFile << "Aisle_ID Product_ID Price Quantity Total\n";
    for (int i = 0; i < count; i++)
    {
        if (s[i] != nullptr)
        {
            for (int j = 0; j < s[i]->getCount(); j++)
            {
                product *p = s[i]->operator[](j);
                if (p != nullptr)
                {
                    txtFile << s[i]->getAisleID() << " "
                            << p->getID() << " "
                            << p->getPrice() << " "
                            << p->getQuantity() << " "
                            << (p->getPrice() * p->getQuantity()) << "\n";
                }
            }
        }
    }
    txtFile.close();

    ifstream inFile("Warehouse.txt");
    ofstream csvFile("Warehouse.csv");
    string line;

    while (getline(inFile, line))
    {
        for (int i = 0; i < line.length(); i++)
        {
            if (line[i] == ' ')
            {
                line[i] = ','; 
            }
        }
        csvFile << line << "\n";
    }

    inFile.close();
    csvFile.close();
    cout << "   [SUCCESS] Warehouse Inventory exported to 'Warehouse_Database.csv'!\n";
}
wareHouse::~wareHouse()
{
    delete[] s;
}