
#include <iostream>
#include <string>

#include "Appliance.h"
#include "House.h"

using namespace std;

// Constructors
House::House(int numAppliances) : numAppliances(numAppliances), appliances(new Appliance*), curNumAppliance(0) {}
House::House() : House(0) {}

// Getters
int House::get_numAppliances() const { return numAppliances; }
int House::get_curNumAppliance() const { return curNumAppliance; }
Appliance** House::get_appliances() const { return appliances; }

// Setters
void House::set_numAppliances(int numAppliances) { this->numAppliances = numAppliances; }

// Methods
bool House::addAppliance(Appliance* appliance)
{
    if (curNumAppliance >= numAppliances)
    {
        return false;
    }

    appliances[curNumAppliance] = appliance;
    curNumAppliance++;

    return true;
}

double House::getTotalPowerConsumption()
{
    double totalPowerConsumption = 0.0;

    for (int i = 0; i < curNumAppliance; i++)
    {
        totalPowerConsumption += appliances[i]->getPowerConsumption();
    }
    
    return totalPowerConsumption;
}

// Destructors
House::~House()
{
    for (size_t i = 0; i < curNumAppliance; i++)
    {
        delete appliances[i];
    }
    delete appliances;

    // cout << "Appliances Deleted" << endl;
}