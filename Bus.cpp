#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"
#include "Bus.h"

using namespace std;

Bus::Bus(int ID) : Vehicle(ID) {}

Bus::Bus() : Bus(0) {}

int Bus::getParkingDuration()
{
    int duration = (1 - 0.1) * (time(nullptr) - timeOfEntry);
    return duration;
}