#include <iostream>
#include <cmath>
#include "elevator.h"
using namespace std;

Elevator::Elevator(int floor)
{
    currentFloor = floor;
}

void Elevator::displayCurrentFloor() const
{
    cout << "Current floor: " << currentFloor << endl;
}

int Elevator::getCurrentFloor() const
{
    return currentFloor;
}

/* Move the elevator to the specified floor then go to destination floor */
void Elevator::move(int current, int floor)
{
    // Move to the user's current floor
    if (currentFloor != current)
    {
        cout << "Moving from floor " << currentFloor << " to floor " << current << endl;
        currentFloor = current;
    }

    if (current != floor)
    {
        cout << "Moving from floor " << currentFloor << " to floor " << floor << endl;
        currentFloor = floor;
    }
    else
    {
        cout << "You are already on the destination floor." << endl;
    }
}
