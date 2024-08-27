#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>

using namespace std;

class Vehicle
{
protected:
    time_t timeOfEntry = 0;
    int ID;

public:
    Vehicle(int ID);
    Vehicle();

    int get_ID();
};

#endif