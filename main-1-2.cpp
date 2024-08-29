#include <iostream>
#include <string>
#include <ctime>

#include "ParkingLot.h"
#include "Vehicle.h"
#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"

using namespace std;

int main()
{
    ParkingLot parkingLot(10);
    int vehicleID;
    string vehicleType;

    for (int i = 0; i < 10; i++)
    {
        cout << "Vehicle No." << i + 1 << " Type: ";
        cin >> vehicleType;

        cout << "Vehicle No." << i + 1 << " ID: ";
        cin >> vehicleID;

        if (vehicleType == "Car")
        {
            parkingLot.parkVehicle(new Car(vehicleID));
        }
        else if (vehicleType == "Motorbike")
        {
            parkingLot.parkVehicle(new Motorbike(vehicleID));
        }
        else if (vehicleType == "Bus")
        {
            parkingLot.parkVehicle(new Bus(vehicleID));
        }
        else
        {
            parkingLot.parkVehicle(new Vehicle(vehicleID));
        }
    }

    // cout << "Parking Lot Capacity After Adding 10 Cars: " << parkingLot.getCount() << endl;

    // cout << "Unpark Vehicle with ID: ";
    cin >> vehicleID;
    parkingLot.unparkVehicle(vehicleID);

    // cout << "Parking Lot Capacity After Delete: " << parkingLot.getCount() << endl;
    
    // Vehicle vTest;
    // parkingLot.parkVehicle(&vTest);

    // cout << "Parking Lot Capacity (10 Cars): " << parkingLot.getCount() << endl;

    return 0;
}
