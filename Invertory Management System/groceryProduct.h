#pragma once
#include "product.h"
class groceryProduct : public product
{
protected:
    int calories;
    bool isHalal;

public:
    groceryProduct(string id, double p, int q, supplier *s, int c, bool flag) ;
    int getCalories() const;
    bool getHalalFlag() const;
    void displayStatus() const;
};