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
    Vehicle* v[10];
    
    v[0] = new Car(0);
    v[1] = new Car(1);
    v[2] = new Car(2);
    v[3] = new Car(3);
    v[4] = new Car(4);
    v[5] = new Bus(5);
    v[6] = new Bus(6);
    v[7] = new Bus(7);
    v[8] = new Motorbike(8);
    v[9] = new Motorbike(9);

    for (int i = 0; i < 10; i++)
    {
        parkingLot.parkVehicle(v[i]);
    }

    cout << parkingLot.countOverstayingVehicles(15) << endl;
    
    return 0;
}
