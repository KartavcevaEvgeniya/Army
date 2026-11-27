#include <iostream>
#include "Vehicle.h"
#include "Base.h"
using namespace std;

Vehicle::Vehicle(double petrol_amount, double tank_volume) : petrol_amount(petrol_amount), tank_volume(tank_volume)
{}

double Vehicle::getTankVolume()
{
    return tank_volume;
}

double Vehicle::getPetrolAmount()
{
    return petrol_amount;
}

void Vehicle::arrive()
{
    Base::vehicles_on_base++;
    Base::people_on_base++;

    cout << "Vehicle arrived" << endl;
}

bool Vehicle::leave()
{
    double needed_petrol = tank_volume - petrol_amount;

    if (Base::petrol_on_base < needed_petrol || Base::people_on_base < 1 || Base::vehicles_on_base < 1)
    {
        cout << "Vehicle cannot leave" << endl;
        return false;
    }

    Base::petrol_on_base -= needed_petrol;
    petrol_amount = tank_volume;

    Base::people_on_base--;
    Base::vehicles_on_base--;

    cout << "Vehicle left" << endl;

    return true;
}