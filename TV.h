#ifndef TV_H
#define TV_H

#include <iostream>
#include <string>

#include "Appliance.h"

using namespace std;

class TV : public Appliance
{
protected:
    double screenSize;

public:
    // Constructors
    TV(int powerRating, double screenSize);
    TV();

    // Getters
    double getScreenSize() const;

    // Setters
    void setScreenSize(double screenSize);

    // Methods
    double getPowerConsumption() override;
};

#endif