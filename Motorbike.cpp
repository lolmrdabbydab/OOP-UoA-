#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"
#include "Motorbike.h"

using namespace std;

Motorbike::Motorbike(int ID) : Vehicle(ID) {}

Motorbike::Motorbike() : Motorbike(0) {}

int Motorbike::getParkingDuration()
{
    return static_cast<int>((1 - 0.15) * (time(0) - timeOfEntry));
}