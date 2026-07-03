#pragma once
#include"product.h"
class inventorySection{
protected:
    string aisleID;
    int capacity;
    product** items;
    int count;
public:
    inventorySection(string id, int cap);
    string getAisleID() const;
    int getCount() const;
    int getRemainingCapacity() const;
    void addStock(product* p);
    void sortByID();
    product* operator[](int index);
    void display() const;
    ~inventorySection();
};
