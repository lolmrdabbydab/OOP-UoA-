
#include <iostream>
#include <string>

#include "Appliance.h"
#include "TV.h"

using namespace std;

// Constructors
TV::TV(int powerRating, double screenSize) : Appliance(powerRating), screenSize(screenSize) {}
TV::TV() : TV(0, 0) {}

// Getters
double TV::getScreenSize() const { return screenSize; }

// Setters
void TV::setScreenSize(double screenSize) { this->screenSize = screenSize; }

// Methods
double TV::getPowerConsumption()
{
    double powerConsumption = powerRating * (screenSize/10);
    return powerConsumption;
}