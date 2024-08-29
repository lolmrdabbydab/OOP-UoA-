#ifndef MOTORBIKE_H
#define MOTORBIKE_H

#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"

using namespace std;

class Motorbike : public Vehicle
{
public:
    Motorbike(int ID);
    Motorbike();
    
    int getParkingDuration() override;
};

#endif