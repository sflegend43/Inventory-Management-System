#include <iostream>
#include <string>
#include "inventorySection.h"
using namespace std;
inventorySection::inventorySection(string id, int cap) : aisleID(id), capacity(cap), count(0)
{
    items = new product *[capacity];
    for (int i = 0; i < capacity; i++)
    {
        items[i] = nullptr;
    }
}
int inventorySection ::getRemainingCapacity() const
{
    if ((capacity - count) < 0)
    {
        return 0;
    }
    else
    {
        return capacity - count;
    }
}
string inventorySection::getAisleID() const
{
    return aisleID;
}
int inventorySection::getCount() const
{
    return count;
}
void inventorySection::addStock(product *p)
{
    if (count < capacity && p != nullptr)
    {
        items[count] = p;
        count++;
        return;
    }
    else
    {
        cout << "----------Error----------" << endl
             << endl;
        cout << "Aisle: " << aisleID << " is completely full." << endl
             << endl;
        cout << "-------------------------" << endl
             << endl;
        return;
    }
}
void inventorySection::sortByID()
{
    cout << "----------Sorting Data----------" << endl
         << endl;
    if (count < 2)
    {
        cout << "    Data Sorted!" << endl
             << endl;
        cout << "--------------------" << endl;
        return;
    }
    for (int i = 1; i < count; i++)
    {
        if (items[i - 1]->getID() > items[i]->getID())
        {
            product *temp = items[i - 1];
            items[i - 1] = items[i];
            items[i] = temp;
            i = 0;
        }
    }
    cout << "    Data Sorted!" << endl
         << endl;
    cout << "--------------------" << endl;
    return;
}
product *inventorySection::operator[](int index)
{
    if (index >= 0 && index < count)
    {
        return items[index];
    }
    else
    {
        return nullptr;
    }
}
void inventorySection::display() const
{
    cout << "--------------------Aisle ID: " << getAisleID() << "--------------------" << endl
         << endl;
    if (count == 0)
    {
        cout << "         Aisle is Empty!........" << endl
             << endl;
        cout << "-------------------------------------------------------" << endl
             << endl;
    }
    else
    {
        for (int i = 0; i < count; i++)
        {
            items[i]->displayStatus();
            cout << endl;
        }
    }
}
inventorySection::~inventorySection()
{
    for (int i = 0; i < count; i++)
    {
        delete items[i];
    }
    delete[] items;
}