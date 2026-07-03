#include <iostream>
#include <string>
#include "supplier.h"
#include "product.h"
using namespace std;

supplier::supplier(string id, string terms, string f, string s) : supplierID(id), contractTerms(terms), firstName(f), surName(s) {}
string supplier:: getID() const
{
    return supplierID;
}
string supplier:: getContractTerms() const
{
    return contractTerms;
}
string supplier:: getFirstName() const
{
    return firstName;
}
string supplier:: getSurname() const
{
    return surName;
}
string supplier:: getFullName() const
{
    return firstName + " " + surName;
}
void supplier:: setContractTerms(string terms)
{
    contractTerms = terms;
}
void supplier::orderRestock(product *p, int newAddition)
{
    if (p != nullptr)
    {
        int currentQuantity = p->getQuantity();
        p->setQuantity(currentQuantity + newAddition);
        cout << "-------------------------------------------------------------------" << endl
             << endl;
        cout << "    Stock of Product ID: " << p->getID() << " is successfully updated!" << endl
             << endl;
        cout << "-------------------------------------------------------------------" << endl;
    }
}
void supplier::generateInvoice(product *p, int orderQuantity)
{
    if (p != nullptr)
    {
        double totalCost = p->getPrice() * orderQuantity;
        cout << "--------------------INVOICE--------------------" << endl
             << endl;
        cout << "    Supplier Name: " << getFullName() << endl;
        cout << "    Supplier ID: " << getID() << endl;
        cout << "    Product ID: " << p->getID() << endl;
        cout << "    Quantity Ordered: " << orderQuantity << endl;
        cout << "    Total Amount Due: Rs." << totalCost << endl;
        cout << "    Terms: " << contractTerms << endl
             << endl;
        cout << "-----------------------------------------------" << endl;
    }
}