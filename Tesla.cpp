#include <iostream>
#include <string>
#include <ctime>

#include "Tesla.h"
#include "Car.h"

using namespace std;

// Constructors
Tesla::Tesla(char model, int price) : model(model), Car(price), batteryPercentage(100.0) {}
Tesla::Tesla() : Tesla(' ', 0) {}

// Getters
char Tesla::get_model() { return model; }
float Tesla::get_batteryPercentage() { return batteryPercentage; }

// Setters
void Tesla::set_model(char model) { this->model = model; }
void Tesla::set_batteryPercentage(float batteryPercentage)
{
    if (batteryPercentage < 0.0)
    {
        this->batteryPercentage = 0.0;
    }
    else if (batteryPercentage > 100.0)
    {
        this->batteryPercentage = 100.0;
    }
    else
    {
        this->batteryPercentage = batteryPercentage;
    }
}

// Methods
void Tesla::chargeBattery(int mins)
{
    if (batteryPercentage + 0.5 <= 100.0)
    {
        batteryPercentage += mins * 0.5;
    }
}
void Tesla::drive(int kms)
{
    if (!(batteryPercentage - (kms / 5) < 0))
    {
        set_emissions(74 * kms);
        batteryPercentage -= kms / 5;
    }
}