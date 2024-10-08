#ifndef USBCONNECTION_H
#define USBCONNECTION_H

#include <iostream>
#include <string>
#include <stack>

using namespace std;

class USBConnection
{
private:
    int ID;
    static stack<int> IDList;
    USBConnection()
    {
        if (IDList.top() != 0)
        {
            ID = IDList.top();
            IDList.pop();
        }
        else
        {
            return nullptr;
        }
    }

public:
    // Constructor
    static USBConnection Constructor()
    {
        USBConnection();
    };

    // Getters
    int get_ID() { return ID; }

    // Destructor
    ~USBConnection()
    {
        IDList.pop(ID);
    }
};

stack<int> USBConnection::IDList({3, 2, 1});

#endif