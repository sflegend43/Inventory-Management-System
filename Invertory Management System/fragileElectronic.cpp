#include <iostream>
#include <string>
#include "fragileElectronic.h"
using namespace std;
fragileElectronic::fragileElectronic(string id, double p, int q, supplier *s, int v, int w, const char *other, float rating, string pack) : electronicProduct(id, p, q, s, v, w, other), packagingType(pack), fragilityRating(rating)
{
    if (rating >= 1.0 && rating <= 10.0)
    {
        fragilityRating = rating;
    }
    else
    {
        fragilityRating = 1.0;
    }
}
double fragileElectronic:: calculateShippingRisk() const
{
    return fragilityRating * 0.05;
}
double fragileElectronic:: calculateRisk() const
{
    double baseElectronicRisk = electronicProduct::calculateRisk();
    double packagingRisk = calculateShippingRisk();
    double totalRisk = baseElectronicRisk + packagingRisk;
    return totalRisk;
}
void fragileElectronic:: displayStatus() const
{
    electronicProduct::displayStatus();
    cout << "--------------------Fragile Electronic--------------------" << endl
         << endl;
    cout << "    Fragility Rating: " << fragilityRating << endl;
    cout << "    Packaging Type: " << packagingType << endl;
    cout << "    Shipping Risk: " << (calculateShippingRisk() * 100) << " %" << endl
         << endl;
    cout << "----------------------------------------------------------" << endl;
}