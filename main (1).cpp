#include <iostream>
#include "Base.h"
#include "Vehicle.h"
#include "Bus.h"
#include "Truck.h"
using namespace std;

void ShowBase()
{
    cout << "People on base: " << Base::people_on_base << endl;
    cout << "Vehicles on base: " << Base::vehicles_on_base << endl;
    cout << "Petrol on base: " << Base::petrol_on_base << " L" << endl;
    cout << "Goods on base: " << Base::goods_on_base << " tons" << endl;
}

int main()
{
    const int size = 3;

    Vehicle* vehicles[size] = {};

    vehicles[0] = new Vehicle(20, 50);
    vehicles[1] = new Bus(10, 30, 40, 100);
    vehicles[2] = new Truck(5, 15, 60, 150);

    cout << "Initial base status:" << endl;
    ShowBase();

    cout << "\nArriving vehicles:" << endl;

    for (int i = 0; i < size; i++)
    {
        vehicles[i]->arrive();
    }

    ShowBase();
    cout << "\nLeaving vehicles:" << endl;
    for (int i = 0; i < size; i++)
    {
        vehicles[i]->leave();
    }

    ShowBase();
    for (int i = 0; i < size; i++)
    {
        delete vehicles[i];
    }

    return 0;
}