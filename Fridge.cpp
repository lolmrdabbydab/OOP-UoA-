
#include <iostream>
#include <string>

#include "Appliance.h"
#include "Fridge.h"

using namespace std;

// Constructors
Fridge::Fridge(int powerRating, double volume) : Appliance(powerRating), volume(volume) {}
Fridge::Fridge() : Fridge(0, 0) {}

// Getters
double Fridge::getVolume() const { return volume; }

// Setters
void Fridge::setVolume(double volume) { this->volume = volume; }

// Methods
double Fridge::getPowerConsumption()
{
    double powerConsumption = powerRating * 24 * (volume / 100);
    return powerConsumption;
}