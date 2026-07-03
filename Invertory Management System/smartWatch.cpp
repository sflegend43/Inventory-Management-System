#include <iostream>
#include <string>
#include "smartWatch.h"
using namespace std;
smartWatch::smartWatch(string id, double p, int q, supplier *s, int v, int w, const char *other, string s1, string f, string g, string sm) : product(id, p, q, s), electronicProduct(id, p, q, s, v, w, other), clothingProduct(id, p, q, s, s1, f, g), strapMaterial(sm) {};

string smartWatch::getStrapMaterial() const
{
    return strapMaterial;
}
double smartWatch::calculateRisk() const
{
    return electronicProduct::calculateRisk() + clothingProduct::calculateRisk();
}
void smartWatch::displayStatus() const
{
    cout << "--------------------Smart Watch Product--------------------" << endl
         << endl;
    cout << "    Product ID: " << getID() << endl;
    cout << "    Brand: " << getBrandName() << endl;
    cout << "    Strap Material: " << getStrapMaterial() << endl;
    cout << "    For: " << getGender() << endl;
    cout << "    Size: " << getSize() << endl;
    cout << "    Quantity: " << getQuantity() << endl;
    cout << "    Price: Rs." << getPrice() << endl
         << endl;
    cout << "-----------------------------------------------------------" << endl;
}