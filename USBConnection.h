#ifndef USBCONNECTION_H
#define USBCONNECTION_H

#include <iostream>
#include <stack>

using namespace std;

class USBConnection
{
private:
    int ID;
    static std::stack<int> ids;

    // Constructor
    USBConnection(int id) : ID(id) {}

public:
    // Getter
    int get_id() const { return ID; }

    // Methods
    static USBConnection* CreateUsbConnection()
    {
        if (ids.empty()) { return nullptr; }
        else
        {
            int id = ids.top();
            ids.pop();
            return new USBConnection(id);
        }
    }

    // Destructor
    ~USBConnection() { ids.push(ID); }
};

std::stack<int> USBConnection::ids({3, 2, 1});

#endif