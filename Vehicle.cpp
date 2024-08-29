#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"

using namespace std;

Vehicle::Vehicle(int ID) : ID(ID) {}
Vehicle::Vehicle() : Vehicle(0) {}

int Vehicle::get_ID() { return ID; }

int Vehicle::getParkingDuration()
{
    int duration = time(nullptr) - timeOfEntry;
    return duration;
}