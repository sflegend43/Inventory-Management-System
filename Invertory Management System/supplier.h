#pragma once
#include<iostream>
#include<string>
using namespace std;
class product;
class supplier{
  protected:
    string supplierID;
    string contractTerms;
    string firstName;
    string surName;
 public:
   supplier(string id, string terms, string f, string s);
    string getID() const;
    string getContractTerms() const ;
    string getFirstName() const ;
    string getSurname() const ;
    string getFullName() const;
    void setContractTerms(string terms);
    void orderRestock(product* p, int newAddition);
    void generateInvoice(product* p, int orderQuantity) ;

};
