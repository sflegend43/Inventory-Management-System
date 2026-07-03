#pragma once
#include "product.h"
class clothingProduct : virtual public product
{
protected:
    string size;
    string fabric;
    string gender;
public:
    clothingProduct(string id, double p, int q, supplier *sp, string s, string f, string g);
    string getSize() const;
    string getFabric() const;
    string getGender() const;
    double calculateRisk() const override;
    void displayStatus() const override;
    void fitGuide() const;
};