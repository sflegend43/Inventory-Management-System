#pragma once
#include "inventorySection.h"
class wareHouse
{
protected:
  string wareHouseID;
  double squareFoot;
  int capacity;
  int count;
  inventorySection **s;

public:
  wareHouse(string id, int c);
  bool addSection(inventorySection *is);
  void calculateGlobalValue() const;
  void findShortages(int value) const;
  void sectionDisplay() const;
  void exportWareHouse() const;
  ~wareHouse();
};