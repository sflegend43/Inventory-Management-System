
#include <iostream>
#include <string>
#include <cstring>
#include <iomanip>
#include<fstream>
#include "product.h"
#include "supplier.h"
#include "electronicProduct.h"
#include "fragileElectronic.h"
#include "groceryProduct.h"
#include "perishableGrocery.h"
#include "nonPerishableGrocery.h"
#include "clothingProduct.h"
#include "smartWatch.h"
#include "inventorySection.h"
#include "wareHouse.h"
#include "transactionLog.h"

using namespace std;

    void addElectronic(inventorySection * electronicAisle, transactionLog<product> & pTemp, supplier & s1);
    void addFragileElectronic(inventorySection * electronicAisle, transactionLog<product> & pTemp, supplier & s1);
    void addSmartWatch(inventorySection * electronicAisle, transactionLog<product> & pTemp, supplier & s4);
    void addPerishableGrocery(inventorySection * groceryAisle, transactionLog<product> & pTemp, supplier & s2);
    void addNonPerishableGrocery(inventorySection * groceryAisle, transactionLog<product> & pTemp, supplier & s2);
    void addClothingProduct(inventorySection * clothingAisle, transactionLog<product> & pTemp, supplier & s3);
    void viewWarehouseSections(wareHouse & wh1);
    void exportWareHouse(wareHouse & wh1);
    void getAudit(wareHouse & wh1);
    void viewLogs(transactionLog<product> & pTemp, transactionLog<supplier> & sTemp);
    void exportWareHouse(wareHouse &wh1);
    void exportLog(transactionLog<product> &pTemp, transactionLog<supplier> &sTemp);

int main()
{
    wareHouse wh1("WareHouse-KSK", 5);
    inventorySection *electronicAisle = new inventorySection("AisleNo.1", 10);
    inventorySection *groceryAisle = new inventorySection("AisleNo.2", 10);
    inventorySection *clothingAisle = new inventorySection("AisleNo.3", 10);
    wh1.addSection(electronicAisle);

    wh1.addSection(groceryAisle);
    wh1.addSection(clothingAisle);

    transactionLog<product> pTemp(50);
    transactionLog<supplier> sTemp(20);

    supplier s1("Sup.101", "Online Paid Delivery", "Saim", "Farooq");
    supplier s2("Sup.102", "Online Paid Delivery", "Rehan", "ASIF");
    supplier s3("Sup.103", "COD", "Sharjeel", "Siddique");
    supplier s4("Sup.104", "COD", "ahmed", "khan");

    sTemp.recordAction(&s1, "Registered as electronics Supplier");
    sTemp.recordAction(&s2, "Registered as grocery Supplier ");
    sTemp.recordAction(&s3, "Registered as clothing Supplier");
    sTemp.recordAction(&s4, "Registered as watches Supplier");

    electronicProduct *e1 = new electronicProduct("ELEC.1", 85000.0, 12, &s1, 220, 12, "Dell");
    electronicProduct *e2 = new electronicProduct("ELEC.2", 145000.0, 8, &s1, 220, 24, "HP");
    fragileElectronic *fe1 = new fragileElectronic("FRAG.1", 38000.0, 6, &s1, 110, 6, "Sony chips", 8.9, "Case Packed");
    smartWatch *w1 = new smartWatch("WATCH-01", 19500.0, 15, &s4, 5, 12, "Apple", "M", "Nill", "Female", "Rubber");
    perishableGrocery *g1 = new perishableGrocery("GROC.1", 450.0, 3, &s2, 150, true, "15-12-2026", 4.0);
    nonPerishableGrocery *g2 = new nonPerishableGrocery("GRO.2", 120.0, 50, &s2, 320, true, 2027, 40);
    clothingProduct *c1 = new clothingProduct("CLOTH.1", 3500.0, 22, &s3, "XL", "Cotton", "Male");

    electronicAisle->addStock(e1);
    electronicAisle->addStock(e2);
    electronicAisle->addStock(fe1);
    electronicAisle->addStock(w1);
    groceryAisle->addStock(g1);
    groceryAisle->addStock(g2);
    clothingAisle->addStock(c1);

    pTemp.recordAction(e1, "Dell Laptops added.");
    pTemp.recordAction(e2, "HP PCs added");
    pTemp.recordAction(fe1, "Sony chips added");
    pTemp.recordAction(w1, "Apple smartwatches added");
    pTemp.recordAction(w1, "Apple smartwatches added");
    pTemp.recordAction(g1, "Milky ice cream added");
    pTemp.recordAction(g2, "Dry food added");
    pTemp.recordAction(c1, "Cotton cloth added");

    

    int choice;
    while (true)
    {
        system("cls");
        cout << endl
             << "   =============================================================" << endl;
        cout << "                 Inventory Management System" << endl;
        cout << "   =============================================================" << endl
             << endl;

        cout << "      [1] Add Electronic Product" << endl;
        cout << "      [2] Add Fragile Electronic" << endl;
        cout << "      [3] Add Smart Watch" << endl;
        cout << "      [4] Add Perishable Grocery" << endl;
        cout << "      [5] Add Non Perishable Grocery" << endl;
        cout << "      [6] Add Clothing Product" << endl;
        cout << "      [7] View Warehouse Section " << endl;
        cout << "      [8] Export Warehouse Section " << endl;
        cout << "      [9] View Audits" << endl;
        cout << "      [10] View Log Action Records" << endl;
        cout << "      [11] Export Log Action Records" << endl;
        cout << "      [12] Exit " << endl
             << endl;

        cout << "Enter your option: ";
        cin >> choice;
        if (cin.fail() || choice>12 || choice<1)
        {
            cout<<endl<<"enter right option"<<endl;
            cin.clear();
            cin.ignore(10000, '\n');
            system("pause");
            continue;
        }
        if (choice == 1)
        {
            addElectronic(electronicAisle, pTemp, s1);
        }
        else if (choice == 2)
        {
            addFragileElectronic(electronicAisle, pTemp, s1);
        }
        else if (choice == 3)
        {
            addSmartWatch(electronicAisle, pTemp, s4);
        }
        else if (choice == 4)
        {
            addPerishableGrocery(groceryAisle, pTemp, s2);
        }
        else if (choice == 5)
        {
            addNonPerishableGrocery(groceryAisle, pTemp, s2);
        }
        else if (choice == 6)
        {
            addClothingProduct(clothingAisle, pTemp, s3);
        }
        else if (choice == 7)
        {
            viewWarehouseSections(wh1);
        }
        else if (choice == 8)
        {
            exportWareHouse(wh1);
        }
        else if (choice == 9)
        {
            getAudit(wh1);
        }
        else if (choice == 10)
        {
            viewLogs(pTemp, sTemp);
        }
        else if (choice == 11)
        {
            exportLog(pTemp, sTemp);
        }

        else if (choice == 12)
        {
            system("cls");
            cout << "\n\t\t\tThank You\n\n";
            break;
        }
        else
        {
            system("cls");
            cout << "       Please select a valid choice (1-10) !!" << endl
                 << endl;
            cout << "       Press Enter to reload menu...";
            cin.ignore();
            cin.get();
        }
    }

    delete electronicAisle;
    delete groceryAisle;
    delete clothingAisle;
    return 0;
}

void addElectronic(inventorySection *electronicAisle, transactionLog<product> &pTemp, supplier &s1)
{
    system("cls");
    cout << endl
         << "=============================================================" << endl;
    cout << "               Add Electronic Product" << endl;
    cout << "=============================================================" << endl
         << endl;

    string id;
    double price;
    int qty;
    int volts, war;
    char bName[50];
    cout << "       Enter Product ID: ";
    cin >> id;
    cout << "       Enter Unit Price (Rs.): ";
    cin >> price;
    cout << "       Enter Storage Quantity: ";
    cin >> qty;
    cout << "       Enter Voltage Limit: ";
    cin >> volts;
    cout << "       Enter Warranty Months: ";
    cin >> war;
    cout << "       Enter Brand Name: ";
    cin.ignore();
    cin.getline(bName, 50);

    electronicProduct *p1 = new electronicProduct(id, price, qty, &s1, volts, war, bName);
    electronicAisle->addStock(p1);
    pTemp.recordAction(p1, (string(bName) + " Electronic added"));
    system("cls");
    cout << endl
         << "     Product Added Successfully! " << endl
         << endl;
    p1->displayStatus();
    cout << "       Enter any key to return to main menu...";
    cin.get();
}

void addFragileElectronic(inventorySection *electronicAisle, transactionLog<product> &pTemp, supplier &s1)
{
    system("cls");
    cout << endl
         << "=============================================================" << endl;
    cout << "               Add Fragile Electronic " << endl;
    cout << "=============================================================" << endl
         << endl;

    string id;
    double price;
    int qty;
    int volts, war;
    char bName[50];
    float fr;
    string pt;
    cout << "       Enter Product ID: ";
    cin >> id;
    cout << "       Enter Price: ";
    cin >> price;
    cout << "       Enter Storage Quantity: ";
    cin >> qty;
    cout << "       Enter Voltage Limit: ";
    cin >> volts;
    cout << "       Enter Warranty Months: ";
    cin >> war;
    cout << "       Enter Brand Name: ";
    cin.ignore();
    cin.getline(bName, 50);
    cout << "       Enter Fragility Rating: ";
    cin >> fr;
    cout << "       Enter Packaging Type: ";
    cin >> pt;

    fragileElectronic *p1 = new fragileElectronic(id, price, qty, &s1, volts, war, bName, fr, pt);
    electronicAisle->addStock(p1);
    pTemp.recordAction(p1, (string(bName) + " Fragile Electronic added"));
    system("cls");
    cout << endl
         << "     Product Added Successfully! " << endl
         << endl;
    p1->displayStatus();
    cout << "       Enter any key to return to main menu...";
    cin.ignore();
    cin.get();
}
void addSmartWatch(inventorySection *electronicAisle, transactionLog<product> &pTemp, supplier &s4)
{
    system("cls");
    cout <<endl<<"============================================================="<<endl;
    cout << "               Add Smart Watch"<<endl;
    cout << "============================================================="<<endl<<endl;

    string id; 
    double price; 
    int qty; 
    int volts, war; 
    char bName[50];
    string sz, fabric, gender, sm;

    cout << "       Enter Product ID: "; 
    cin >> id;
    cout << "       Enter Price: "; 
    cin >> price;
    cout << "       Enter Storage Quantity: "; 
    cin >> qty;
    cout << "       Enter Voltage: "; 
    cin >> volts;
    cout << "       Enter Warranty Months: "; 
    cin >> war;
    cout << "       Enter Brand Name: "; 
    cin.ignore(); 
    cin.getline(bName, 50);
    cout << "       Enter Size: ";
    cin >> sz;
    cout << "       Enter Gender: ";
    cin >> gender;
    cout << "       Enter Strap Material: ";
    cin >> sm;

    smartWatch* p1 = new smartWatch(id, price, qty, &s4, volts, war, bName, sz, "Nill", gender, sm);
    electronicAisle->addStock(p1);
    pTemp.recordAction(p1, (string(bName)+" smart watch added"));
    system("cls");
    cout <<endl<< "     Product Added Successfully! "<<endl<<endl;
    p1->displayStatus();
    cout << "       Enter any key to return to main menu...";
    cin.ignore(); 
    cin.get();
}
void addPerishableGrocery(inventorySection *groceryAisle, transactionLog<product> &pTemp, supplier &s2)
{
    system("cls");
    cout <<endl<<"============================================================="<<endl;
    cout << "               Add Perishable Grocery"<<endl;
    cout << "============================================================="<<endl<<endl;

    string id; 
    double price; 
    int qty; 
    int cals; 
    bool halal; 
    string exp; 
    float temp;
    cout << "       Enter Product ID: "; 
    cin >> id;
    cout << "       Enter Unit Price (Rs.): "; 
    cin >> price;
    cout << "       Enter Storage Quantity: "; 
    cin >> qty;
    cout << "       Enter Calorie Metrics: "; 
    cin >> cals;
    cout << "       Enter Halal Designation (1=Yes, 0=No): "; 
    cin >> halal;
    cout << "       Enter Expiration Date (DD-MM-YYYY): "; 
    cin >> exp;
    cout << "       Enter Threshold Temp (Celsius): "; 
    cin >> temp;

    perishableGrocery* p1 = new perishableGrocery(id, price, qty, &s2, cals, (halal == 1), exp, temp);
    groceryAisle->addStock(p1);
    pTemp.recordAction(p1, ("Grocery ID " + id + " Perishable Grocery added"));
    system("cls");
    cout <<endl<< "     Product Added Successfully! "<<endl<<endl;
    p1->displayStatus();
    cout << "       Enter any key to return to main menu...";
    cin.ignore();
    cin.get();
}
void addNonPerishableGrocery(inventorySection *groceryAisle, transactionLog<product> &pTemp, supplier &s2)
{
    system("cls");
    cout <<endl<<"============================================================="<<endl;
    cout << "               Add Non-Perishable Grocery"<<endl;
    cout << "============================================================="<<endl<<endl;

    string id; 
    double price;
     int qty; 
    int cals; 
    bool halal;
    int year; 
    int level;
    cout << "       Enter Product ID: "; 
    cin >> id;
    cout << "       Enter Price: "; 
    cin >> price;
    cout << "       Enter Storage Quantity: "; 
    cin >> qty;
    cout << "       Enter Calorie Metrics: "; 
    cin >> cals;
    cout << "       Enter Halal Designation (1=Yes, 0=No): "; 
    cin >> halal;
    cout << "       Enter Shelf Life Years: "; 
    cin >> year;
    cout << "       Enter preservativeLevel: ";
    cin>>level;

    nonPerishableGrocery* p1 = new nonPerishableGrocery(id, price, qty, &s2, cals, (halal == 1), year, level);
    groceryAisle->addStock(p1);
    pTemp.recordAction(p1, ("Grocery ID " + id + " grocery added"));
    system("cls");
    cout <<endl<< "     Product Added Successfully! "<<endl<<endl;
    p1->displayStatus();
    cout << "       Enter any key to return to main menu...";
    cin.ignore();
    cin.get();
}
void addClothingProduct(inventorySection *clothingAisle, transactionLog<product> &pTemp, supplier &s3)
{
    system("cls");
    cout <<endl<<"============================================================="<<endl;
    cout << "               Add Clothing / Apparel Product"<<endl;
    cout << "============================================================="<<endl<<endl;

    string id; double price; int qty; string sz, fabric, g;
    cout << "       Enter Product ID: "; 
    cin >> id;
    cout << "       Enter Price: "; 
    cin >> price;
    cout << "       Enter Storage Quantity: "; 
    cin >> qty;
    cout << "       Enter Size: "; 
    cin >> sz;
    cout << "       Enter Fabric: "; 
    cin >> fabric;
    cout << "       Enter Gender: "; 
    cin >> g;
    clothingProduct* p1 = new clothingProduct(id, price, qty, &s3, sz, fabric,g);
    clothingAisle->addStock(p1);
    pTemp.recordAction(p1, ("Clothing ID " + id + " added"));
    system("cls");
    cout <<endl<< "     Product Added Successfully! "<<endl<<endl;
    p1->displayStatus();
    cout << "       Enter any key to return to main menu...";
    cin.ignore();
    cin.get();
}
void viewWarehouseSections(wareHouse &wh1)
{
    system("cls");
    cout <<endl<<"==========================================================================================\n";
    cout << "                            All Warehouse Sections Inventory                              \n";
    cout << "==========================================================================================\n";
    wh1.sectionDisplay();
    cout << "------------------------------------------------------------------------------------------\n";
    cout <<endl<<"       Enter any key to return to main menu...";
    cin.ignore();
    cin.get();
}
void exportWareHouse(wareHouse &wh1)
{
    wh1.exportWareHouse();
}
void getAudit(wareHouse &wh1)
{
    system("cls");
    cout <<endl<<"==========================================================================================\n";
    cout << "                               Audit Report                          \n";
    cout << "==========================================================================================\n";
    wh1.calculateGlobalValue();
    cout << endl;
    wh1.findShortages(5); 
    cout << "------------------------------------------------------------------------------------------\n";
    cout <<endl<<"       Enter any key to return to main menu...";
    cin.ignore();
    cin.get();
}
void viewLogs(transactionLog<product> &pTemp, transactionLog<supplier> &sTemp)
{
    system("cls");
    cout <<endl<<"==========================================================================================\n";
    cout << "                             Log Action History                        \n";
    cout << "==========================================================================================\n";
    pTemp.printAuditTrail();
    cout <<endl<<"------------------------------------------------------------------------------------------\n";
    sTemp.printAuditTrail();
    cout << "------------------------------------------------------------------------------------------\n";
    cout <<endl<<"       Enter any key to return to main menu...";
    cin.ignore();
    cin.get();
}


void exportLog(transactionLog<product> &pTemp, transactionLog<supplier> &sTemp)
{
    cout <<endl<<"==========================================================================================\n";
    cout << "                            Export Log Action History                        \n";
    cout << "==========================================================================================\n\n";
    string n1, n2;
    cout << "       Enter Product File Name: "; 
    cin >> n1;
    cout << "       Enter Supplier File Name: "; 
    cin >> n2;
    pTemp.exportTransaction(n1);
    sTemp.exportTransaction(n2);

}