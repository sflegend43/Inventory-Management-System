#include <iostream>
#include <string>
#include "groceryProduct.h"
using namespace std;
groceryProduct::groceryProduct(string id, double p, int q, supplier *s, int c, bool flag) : product(id, p, q, s), calories(c), isHalal(flag) {}
int groceryProduct:: getCalories() const
{
    return calories;
}
bool groceryProduct:: getHalalFlag() const
{
    return isHalal;
}
void groceryProduct:: displayStatus() const
{
    cout << "--------------------Grocery Product--------------------" << endl
         << endl;
    cout << "    Product ID: " << getID() << endl;
    cout << "    Price: Rs." << getPrice() << endl;
    cout << "    Quantity: " << getQuantity() << " units" << endl;
    cout << "    Calories: " << calories << endl;
    cout << "    Halal: " << isHalal << endl
         << endl;
    cout << "-------------------------------------------------------" << endl;
}