#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>
#include <ctime>

using namespace std;

class Vehicle
{
protected:
    time_t timeOfEntry = time(nullptr);
    int ID;

public:
    Vehicle(int ID);
    Vehicle();

    int get_ID();

    virtual int getParkingDuration();
};

#endif