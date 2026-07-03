#include <iostream>
#include <string>
#include "perishableGrocery.h"
using namespace std;
perishableGrocery::perishableGrocery(string id, double p, int q, supplier *s, int c, bool flag, string exp, float temp) : groceryProduct(id, p, q, s, c, flag), expiryDate(exp), storageTemp(temp) {};
double perishableGrocery::calculateRisk() const
{
    double risk = 0.15;
    if (storageTemp < 0.0) risk += 0.05; 
    return risk;
}
void perishableGrocery:: displayStatus() const
{
    groceryProduct::displayStatus();
    cout << "--------------------Perishable Grocery--------------------" << endl
         << endl;
    cout << "    Expiry Date: " << expiryDate << endl;
    cout << "    Storage Temperature: " << storageTemp << endl
         << endl;
    cout << "----------------------------------------------------------" << endl;
}