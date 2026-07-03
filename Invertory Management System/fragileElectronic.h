#pragma once
#include "electronicProduct.h"
class fragileElectronic : public electronicProduct
{
protected:
    float fragilityRating;
    string packagingType;

public:
    fragileElectronic(string id, double p, int q, supplier *s, int v, int w, const char *other, float rating, string pack);
    double calculateShippingRisk() const;
    double calculateRisk() const override;
    void displayStatus() const;
};
