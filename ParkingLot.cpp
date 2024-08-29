#include <iostream>
#include <string>
#include <ctime>

#include "ParkingLot.h"
#include "Vehicle.h"
#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"

using namespace std;

ParkingLot::ParkingLot(int maxCapacity) : maxCapacity(maxCapacity), curCapacity(0), vehicles(new Vehicle *[maxCapacity]) {}
ParkingLot::ParkingLot() : ParkingLot(0) {}

int ParkingLot::getCount() { return curCapacity; }

void ParkingLot::parkVehicle(Vehicle *vehicle)
{
    if (curCapacity >= maxCapacity)
    {
        cout << "The lot is full" << endl;
        return;
    }

    vehicles[curCapacity] = vehicle;
    curCapacity++;

    return;
}

void ParkingLot::unparkVehicle(int ID)
{
    for (int i = 0; i < curCapacity; i++)
    {
        if (vehicles[i]->get_ID() == ID)
        {
            if (i < maxCapacity - 1)
            {
                Vehicle *temp = vehicles[i];
                vehicles[i] = vehicles[maxCapacity - 1];
                vehicles[maxCapacity - 1] = temp;
            }
            delete vehicles[maxCapacity - 1];
            curCapacity--;
            // cout << "Deleted Vehicle ID: " << ID << endl;

            return;
        }
    }

    cout << "Vehicle not in the lot" << endl;

    return;
}

int ParkingLot::countOverstayingVehicles(int maxParkingDuration)
{
    int numOverstayingVehicles = 0;

    for (int i = 0; i < curCapacity; i++)
    {
        if (vehicles[i]->getParkingDuration() > maxParkingDuration)
        {
            numOverstayingVehicles++;
        }
    }

    return numOverstayingVehicles;
}