#pragma once
#include "electronicProduct.h"
#include "clothingProduct.h"
class smartWatch: public electronicProduct, public clothingProduct{
protected:
    string strapMaterial;
public:
    smartWatch(string id, double p, int q, supplier *s, int v, int w, const char *other, string s1, string f, string g, string sm);
    double calculateRisk() const override;
    string getStrapMaterial() const;
    void displayStatus() const override;
};