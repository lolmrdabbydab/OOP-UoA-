#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"
#include "Car.h"

using namespace std;

Car::Car(int ID) : Vehicle(ID) {}

Car::Car() : Car(0) {}

int Car::getParkingDuration()
{
    int duration = (1 - 0.25) * (time(nullptr) - timeOfEntry);
    return duration;
}