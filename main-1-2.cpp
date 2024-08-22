#include <iostream>
#include <string>

#include "Store.h"
#include "StockItem.h"

using namespace std;

int main()
{
    // -= Variable =-
    Store storeA; // Default constructor
    Store storeB(5); // Constructor with input

    // -= Main =-
    // cout << "-= Default Store =-" << endl;
    // cout << "Stock Count: " << storeA.get_Stock_Count(10) << endl;
    // cout << "Total Stock Count: " << storeA.get_Total_Stock_Count() << endl;
    
    // cout << "Add Stock Status: " << storeA.add_Stock(StockItem(10, "Apple")) << endl;
    
    // cout << "Stock Count (After Trying to Add Stock): " << storeA.get_Stock_Count(10) << endl;
    // cout << "Total Stock Count (After Trying to Add Stock): " << storeA.get_Total_Stock_Count() << endl;
    
    // StockItem* stockList1 = storeA.get_Stock_List();
    // cout << "stockList: " << endl;

    // for (int i = 0; i < storeA.get_Total_Stock_Count(); i++)
    // {
    //     cout << "Item Code: " << stockList1[i].get_item_code() << endl;
    //     cout << "Description: " << stockList1[i].get_description() << endl;
    // }



    // cout << "\n-= Store With Input =-" << endl;
    // cout << "Stock Count: " << storeB.get_Stock_Count(10) << endl;
    // cout << "Total Stock Count: " << storeB.get_Total_Stock_Count() << endl;
    
    // cout << "Add Stock Status: " << storeB.add_Stock(StockItem(10, "Apple")) << endl;
    // cout << "Add Stock Status: " << storeB.add_Stock(StockItem(10, "Apple")) << endl;
    // cout << "Add Stock Status: " << storeB.add_Stock(StockItem(10, "Apple")) << endl;
    // cout << "Add Stock Status: " << storeB.add_Stock(StockItem(5, "Banana")) << endl;
    // cout << "Add Stock Status: " << storeB.add_Stock(StockItem(5, "Banana")) << endl;
    // cout << "Add Stock Status: " << storeB.add_Stock(StockItem(7, "Peach")) << endl;
    
    // cout << "Stock Count - ItemCode 10 (After Trying to Add Stock): " << storeB.get_Stock_Count(10) << endl;
    // cout << "Stock Count - ItemCode 5 (After Trying to Add Stock): " << storeB.get_Stock_Count(5) << endl;
    // cout << "Stock Count - ItemCode 7 (After Trying to Add Stock): " << storeB.get_Stock_Count(7) << endl;
    // cout << "Total Stock Count (After Trying to Add Stock): " << storeB.get_Total_Stock_Count() << endl;
    
    // StockItem* stockList2 = storeB.get_Stock_List();
    // cout << "stockList: " << endl;

    // for (int i = 0; i < storeB.get_Total_Stock_Count(); i++)
    // {
    //     cout << "Item Code: " << stockList2[i].get_item_code() << endl;
    //     cout << "Description: " << stockList2[i].get_description() << endl;
    // }


    // cout << "\n-= Program Exit =-" << endl;
    
    return 0;
}
