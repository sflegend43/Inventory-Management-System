#include <iostream>
#include <string>
#include "product.h"

product::product()
{
    productID = "Known";
    price = 0.0;
    quantity = 0;
    productSupplier = nullptr;
}
product::product(string id, double p, int q, supplier *s) : productID(id), price(p), quantity(q), productSupplier(s) {}
string product::getID() const
{
    return productID;
}
double product:: getPrice() const
{
    return price;
}
int product:: getQuantity() const
{
    return quantity;
}
supplier* product:: getSupplier() const
{
    return productSupplier;
}
void product:: setPrice(double p)
{
    price = p;
}
void product:: setQuantity(int q)
{
    quantity = q;
}
void product::calculateValue()
{
    cout << "--------------------Product--------------------" << endl
         << endl;
    cout << "     Total Cost of all products: " << price * quantity << endl;
    cout << "-----------------------------------------------" << endl
         << endl;
}
void product::applyDiscount(double discount)
{
    price -= discount;
}
int product::operator+(const product &other)
{
    return this->quantity + other.quantity;
}
ostream &operator<<(ostream &out, const product &other)
{

    out << "--------------------Product Report--------------------" << endl
        << endl;
    out << "    Product ID: " << other.productID << endl;
    out << "    Product Price: " << other.price << endl;
    out << "    Quantity: " << other.quantity << endl
        << endl;
    out << "------------------------------------------------------" << endl;
    return out;
}
product::~product() {}