#include <iostream>
#include <string>
#include "nonPerishableGrocery.h"
using namespace std;
nonPerishableGrocery::nonPerishableGrocery(string id, double p, int q, supplier *s, int c, bool flag, int year, int level) : groceryProduct(id, p, q, s, c, flag), shelfLifeYears(year), preservativeLevel(level) {};
double nonPerishableGrocery::calculateRisk() const
{
    if (shelfLifeYears < 2 || preservativeLevel < 20)
    {
        return 0.15;
    }
    else
    {
        return 0.05;
    }
}
void nonPerishableGrocery::displayStatus() const
{
    groceryProduct::displayStatus();
    cout << "--------------------Non Perishable Grocery--------------------" << endl
         << endl;
    cout << "    Shelf Life: " << shelfLifeYears << endl;
    cout << "    Preservative Level: " << preservativeLevel << endl
         << endl;
    cout << "--------------------------------------------------------------" << endl;
}