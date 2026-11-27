#include <iostream>
#include "Bus.h"
#include "Base.h"
using namespace std;

Bus::Bus(int people, int max_people, double petrol, double max_petrol) : Vehicle(petrol, max_petrol), people(people), max_people(max_people)
{}

int Bus::getPeopleCount()
{
    return people;
}

int Bus::getMaxPeople()
{
    return max_people;
}

void Bus::arrive()
{
    Vehicle::arrive();
    Base::people_on_base += people;
    people = 0;

    cout << "Bus passengers unloaded" << endl;
}

bool Bus::leave()
{
    if (Vehicle::leave() == false)
    {
        return false;
    }

    if (Base::people_on_base >= max_people)
    {
        people = max_people;
    }
    else
    {
        people = Base::people_on_base;
    }
    Base::people_on_base -= people;

    cout << "Bus left with " << people << " passengers" << endl;

    return true;
}