#ifndef APPLIANCE_H
#define APPLIANCE_H

#include <iostream>
#include <string>

using namespace std;

class Appliance
{
protected:
    int powerRating;
    bool isOn;

public:
    // Constructors
    Appliance(int powerRating);
    Appliance();

    // Getters
    int get_powerRating();
    bool get_isOn();

    // Setters
    void set_powerRating(int powerRating);

    // Methods
    void turnOn();
    void turnOff();
    virtual double getPowerConsumption();
};

#endif