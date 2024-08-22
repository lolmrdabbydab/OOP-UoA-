#include <iostream>
#include <string>

#include "StockItem.h"

using namespace std;

int main()
{
    // -= Variable =-
    StockItem item1;                             // Default constructor
    StockItem item2(100, "This is an apple"); // Constructor with input

    // -= Main =-
    // cout << "-= Default Constructor =-" << endl;
    // cout << "Code: " << item1.get_item_code() << endl;
    // cout << "Description: " << item1.get_description() << "\n" << endl;

    // cout << "-= Constructor With Input =-" << endl;
    // cout << "Code: " << item2.get_item_code() << endl;
    // cout << "Description: " << item2.get_description() << "\n" << endl;

    return 0;
}
