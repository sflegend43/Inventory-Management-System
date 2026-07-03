#pragma once
#include <iostream>
#include <string>
#include"supplier.h"
using namespace std;

class product
{
protected:
  string productID;
  double price;
  int quantity;
  supplier *productSupplier;

public:
  product();
  product(string id, double p, int q, supplier *s);
  string getID() const;
  double getPrice() const;
  int getQuantity() const;
  supplier *getSupplier() const;
  void setPrice(double p);
  void setQuantity(int q);
  virtual void displayStatus() const = 0;
  void calculateValue();
  virtual double calculateRisk() const = 0;
  virtual void applyDiscount(double discount);
  int operator+(const product &other);
  friend ostream &operator<<(ostream &out, const product &other);
  virtual ~product();
};