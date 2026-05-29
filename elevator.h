#include <iostream>
#include <cmath>

class Elevator
{
private:
    int currentFloor;

public:
    Elevator(int floor = 1);
    void displayCurrentFloor() const;
    int getCurrentFloor() const;
    void move(int current, int floor);
};