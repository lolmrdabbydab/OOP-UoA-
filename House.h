#ifndef HOUSE_H
#define HOUSE_H

#include <iostream>
#include <string>

#include "Appliance.h"

using namespace std;

class House : public Appliance
{
protected:
    int numAppliances;
    int curNumAppliance;
    Appliance **appliances;

public:
    // Constructors
    House(int numAppliances);
    House();

    // Getters
    int get_numAppliances() const;
    int get_curNumAppliance() const;
    Appliance** get_appliances() const;

    // Setters
    void set_numAppliances(int numAppliances);

    // Methods
    bool addAppliance(Appliance* appliance);
    double getTotalPowerConsumption();

    // Destructor
    ~House();
};

#endif