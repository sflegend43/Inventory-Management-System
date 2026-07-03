#pragma once
#include "groceryProduct.h"
class nonPerishableGrocery : public groceryProduct
{
protected:
    int shelfLifeYears;
    int preservativeLevel;

public:
    nonPerishableGrocery(string id, double p, int q, supplier *s, int c, bool flag, int year, int level);
    double calculateRisk() const override;
    void displayStatus() const override;
};
