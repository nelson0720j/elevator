#include <iostream>
#include <cassert>
#include "elevator.h"
using namespace std;

int main()
{
    cout << "== start test ==\n";

    Elevator e1;
    assert(e1.getCurrentFloor() == 1);
    cout << "test1: default floor 1 pass.\n";

    Elevator e2(1);
    e2.move(3, 8);
    assert(e2.getCurrentFloor() == 8);
    cout << "test2: normal movement logic pass.\n";

    Elevator e3(4);
    e3.move(4, 4);
    assert(e3.getCurrentFloor() == 4);
    cout << "test3: same floor movement logic pass.\n";

    cout << "== all tests passed ==\n";

    return 0;
}