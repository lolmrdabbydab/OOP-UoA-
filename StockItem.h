#ifndef STOCK_H
#define STOCK_H

#include <iostream>
#include <string>

using namespace std;

class StockItem
{
private:
    int code;
    string description;

public:
    StockItem();                                      // a default constructor
    StockItem(int code_num, string description); // a constructor that takes the item description and the item code number as inputs
    
    string get_description();                    // returns the item description
    int get_item_code();                              // returns the item code of the item
    
    ~StockItem();                                     // A default destructor
};

#endif