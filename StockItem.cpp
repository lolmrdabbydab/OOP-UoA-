#include <iostream>
#include <string>

#include "StockItem.h"

using namespace std;


StockItem::StockItem() : code(0), description("") {}

StockItem::StockItem(int code_num, string description) : code(code_num), description(description) {}

string StockItem::get_description() { return description; } // returns the item description

int StockItem::get_item_code() { return code; }

StockItem::~StockItem() { /* cout << "StockItem Lost" << endl; */ }