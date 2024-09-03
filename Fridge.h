#ifndef FRIDGE_H
#define FRIDGE_H

#include <iostream>
#include <string>

#include "Appliance.h"

using namespace std;

class Fridge : public Appliance
{
protected:
    double volume;

public:
    // Constructors
    Fridge(int powerRating, double volume);
    Fridge();

    // Getters
    double getVolume() const;

    // Setters
    void setVolume(double volume);

    // Methods
    double getPowerConsumption() override;
    
};

#endif