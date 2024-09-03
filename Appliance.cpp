#include <iostream>
#include <string>

#include "Appliance.h"

using namespace std;

// Constructors
Appliance::Appliance(int powerRating) : powerRating(powerRating) {}
Appliance::Appliance() : powerRating(0), isOn(false) {}

// Getters
int Appliance::get_powerRating() const { return powerRating; }
bool Appliance::get_isOn() const { return isOn; }

// Setters
void Appliance::set_powerRating(int powerRating) { this->powerRating = powerRating; }

// Methods
void Appliance::turnOn() { isOn = true; }
void Appliance::turnOff() { isOn = false; }

double Appliance::getPowerConsumption() { return 0.0; }