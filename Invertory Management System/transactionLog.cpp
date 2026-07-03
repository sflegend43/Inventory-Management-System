#include <iostream>
#include <string>
#include "transactionLog.h"
using namespace std;
string getlogID(product* p)
{
    return p->getID();
}
string getlogID(supplier* s)
{
    return s->getID();
}