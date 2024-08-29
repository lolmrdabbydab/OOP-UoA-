#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"
#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"

using namespace std;

int main()
{
    // -= Variable =-
    Vehicle** vList;
    int numVehicle = 0;
    int vehicleID;
    string vehicleType;

    // -= Main =-
    cout << "Enter Number of Vehicle: ";
    cin >> numVehicle;

    vList = new Vehicle*[numVehicle];

    for (int i = 0; i < numVehicle; i++)
    {
        cout << "Vehicle No." << i + 1 << " Type: ";
        cin >> vehicleType;

        cout << "Vehicle No." << i + 1 << " ID: ";
        cin >> vehicleID;

        if (vehicleType == "Car")
        {
            vList[i] = new Car(vehicleID);
        }
        else if (vehicleType == "Motorbike")
        {
            vList[i] = new Motorbike(vehicleID);
        }
        else if (vehicleType == "Bus")
        {
            vList[i] = new Bus(vehicleID);
        }
        else
        {
            vList[i] = new Vehicle(vehicleID);
        }
    }

    for (int i = 0; i < numVehicle; i++)
    {
        cout << "Vehicle ID (" << vList[i]->get_ID() << "): " << vList[i]->getParkingDuration() << " seconds." << endl;
    }

    // Free allocated memory
    for (int i = 0; i < numVehicle; i++)
    {
        delete vList[i];
    }
    delete[] vList;

    return 0;
}
