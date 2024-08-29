#ifndef CAR_H
#define CAR_H

#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"

using namespace std;

class Car : public Vehicle
{
public:
    Car(int ID);
    Car();
    
    int getParkingDuration() override;
};

#endif