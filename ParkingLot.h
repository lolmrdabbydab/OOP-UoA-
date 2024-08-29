#ifndef PARKINGLOT_H
#define PARKINGLOT_H

#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"
#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"

using namespace std;

class ParkingLot
{
    private:
        int maxCapacity;
        int curCapacity;
        Vehicle** vehicles;
        
    public:
        ParkingLot(int maxCapacity);
        ParkingLot();

        int getCount();
        
        void parkVehicle(Vehicle* vehicle);
        void unparkVehicle(int ID);
        int countOverstayingVehicles(int maxParkingDuration);
};

#endif