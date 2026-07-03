#include<iostream>
#include<string>
#include"product.h"
#include"electronicProduct.h"
using namespace std;
electronicProduct::electronicProduct(string id, double p, int q, supplier *s, int v, int w, const char *other) : product(id, p, q, s), voltage(v), warranty(w)
{   
    if (other != nullptr)
    {        
        brandName = new char[strlen(other) + 1];
        strcpy(brandName, other);
    }
    else
    {
        brandName = new char[1];
        brandName[0] = '\0';
    }
}
electronicProduct::electronicProduct(const electronicProduct &other) : product(other) // object slicing.
{
    if (other.brandName != nullptr)
    {
        voltage = other.voltage;
        warranty = other.warranty;
        brandName = new char[strlen(other.brandName) + 1];
        strcpy(brandName, other.brandName);
    }
    else
    {
        voltage = other.voltage;
        warranty = other.warranty;
        brandName = new char[1];
        brandName[0] = '\0';
    }
    
}
electronicProduct & electronicProduct::operator=(const electronicProduct &other)
{
    if (this == &other)
    {
        return *this;
    }
    product::operator=(other);
    delete[] brandName;
    voltage = other.voltage;
    warranty = other.warranty;
    brandName = new char[strlen(other.brandName) + 1];
    strcpy(brandName, other.brandName);
    return *this;
}
const char * electronicProduct::getBrandName() const
{
    return brandName;
}
double electronicProduct::calculateRisk() const
{
    if (voltage > 200 && warranty < 12)
    {
        return 0.04;
    }
    else
    {
        return 0.10;
    }
}
void electronicProduct::displayStatus() const
{
    cout << "--------------------Electronic Product--------------------" << endl<< endl;
    cout << "    Brand Name: " << brandName << endl;
    cout << "    Product ID: " << getID() << endl;
    cout << "    Voltage: " << voltage << " V" << endl;
    cout << "    Warranty: " << warranty << " Months" << endl;
    cout << "    Price: Rs." << getPrice() << endl;
    cout << "    Quantity: " << getQuantity() << " units" << endl;
    if (productSupplier != nullptr)
    {
        cout << "    Supplier ID: " << getSupplier()->getID() << endl;
    }
    else
    {
        cout << "    No supplier Assigned yet!" << endl<< endl;
    }
    cout << "----------------------------------------------------------" << endl;
}
void electronicProduct::testHardware() const
{
    cout << "--------------------Testing Hardware--------------------" << endl
         << endl;
    cout << "    Brand Name: " << brandName << endl;
    if (voltage < 100 || voltage > 240)
    {
        cout << " Status: FAILED (Unsafe voltage: " << voltage << "V)" << endl;
    }
    else
    {
        cout << " Status: PASSED (" << voltage << "V is stable)" << endl
             << endl;
    }
    cout << "--------------------------------------------------------" << endl;
}
electronicProduct::~electronicProduct()
{
    delete[] brandName;
}