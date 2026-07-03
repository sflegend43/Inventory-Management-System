#pragma once
#include <iostream>
#include <string>
#include <cstring>
#include "product.h"
using namespace std;
class electronicProduct : virtual public product
{
protected:
   int voltage;
   int warranty;
   char *brandName;
public:
   electronicProduct(string id, double p, int q, supplier *s, int v, int w, const char *other);
   ~electronicProduct() override;
   electronicProduct(const electronicProduct &other);
   electronicProduct &operator=(const electronicProduct &other);
   const char *getBrandName() const;
   double calculateRisk() const override;
   void displayStatus() const override;
   void testHardware() const;
};
