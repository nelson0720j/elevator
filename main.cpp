#include <iostream>
#include <cmath>
#include "elevator.h"

using namespace std;

int main()
{
    Elevator elevator1(1), elevator2(1);

    while (1)
    {
        cout << "Elevator 1 is on floor " << elevator1.getCurrentFloor() << endl;
        cout << "Elevator 2 is on floor " << elevator2.getCurrentFloor() << endl;

        int userCurrentFloor = 1, userDestinationFloor = 1;
        cout << "Enter your current floor (1-10): ";
        cin >> userCurrentFloor;
        cout << "Enter your destination floor (1-10): ";
        cin >> userDestinationFloor;

        if (userCurrentFloor < 1 || userCurrentFloor > 10 || userDestinationFloor < 1 || userDestinationFloor > 10)
        {
            cout << "Invalid floor input. Please enter a floor between 1 and 10." << endl;
            continue;
        }

        // Determine which elevator is closer to the user's current floor
        int distanceToElevator1 = abs(elevator1.getCurrentFloor() - userCurrentFloor);
        int distanceToElevator2 = abs(elevator2.getCurrentFloor() - userCurrentFloor);

        if (distanceToElevator1 <= distanceToElevator2)
        {
            cout << "Moving Elevator 1." << endl;
            elevator1.move(userCurrentFloor, userDestinationFloor);
        }
        else
        {
            cout << "Moving Elevator 2." << endl;
            elevator2.move(userCurrentFloor, userDestinationFloor);
        }
    }

    return 0;
}