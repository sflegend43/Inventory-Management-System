#include <iostream>
#include <string>
#include "clothingProduct.h"
using namespace std;
clothingProduct::clothingProduct(string id, double p, int q, supplier *sp, string s, string f, string g) : product(id, p, q, sp), size(s), fabric(f), gender(g) {};
string clothingProduct:: getSize() const
{
    return size;
}
string clothingProduct:: getFabric() const
{
    return fabric;
}
string clothingProduct:: getGender() const
{
    return gender;
}
double clothingProduct::calculateRisk() const 
{
    return 0.02;
}
void clothingProduct::displayStatus() const
{
    cout << "--------------------Clothing Product--------------------" << endl
         << endl;
    cout << "    Product ID: " << getID() << endl;
    cout << "    Fabric: " << getFabric() << endl;
    cout << "    Size: " << getSize() << endl;
    cout << "    Price: Rs." << getPrice() << endl;
    cout << "    Quantity: " << getQuantity() << " units" << endl
         << endl;
    cout << "--------------------------------------------------------" << endl;
}
void clothingProduct::fitGuide() const
{
    cout << "--------------------Fit Guide--------------------" << endl
         << endl;
    cout << "    Item: " << getID() << endl;
    cout << "    Size: " << getSize() << endl;
    cout << "    Measurement Cut: Standard " << getGender() << " Size." << endl
         << endl;
    cout << "-------------------------------------------------" << endl;
}