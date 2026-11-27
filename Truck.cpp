#include <iostream>
#include "Truck.h"
#include "Base.h"
using namespace std;

Truck::Truck(double load, double max_load, double petrol, double max_petrol) : Vehicle(petrol, max_petrol), load(load), max_load(max_load)
{}

double Truck::getCurrentLoad()
{
    return load;
}

double Truck::getMaxLoad()
{
    return max_load;
}

void Truck::arrive()
{
    Vehicle::arrive();
    Base::goods_on_base += load;
    load = 0;

    cout << "Truck goods unloaded" << endl;
}

bool Truck::leave()
{
    if (Vehicle::leave() == false)
    {
        return false;
    }

    if (Base::goods_on_base >= max_load)
    {
        load = max_load;
    }
    else
    {
        load = Base::goods_on_base;
    }
    Base::goods_on_base -= load;
    cout << "Truck left with " << load << " tons of goods" << endl;

    return true;
}