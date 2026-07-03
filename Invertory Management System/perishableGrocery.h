#pragma once
#include"groceryProduct.h"
class perishableGrocery: public groceryProduct{
 protected:
    string expiryDate;
    float storageTemp;
 public:
   perishableGrocery(string id, double p, int q, supplier *s, int c,bool flag, string exp, float temp) ;
   double calculateRisk() const override;
   void displayStatus() const override;

};

