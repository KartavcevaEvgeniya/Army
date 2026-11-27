#pragma once//Circle.h
#include "Vehicle.h"
class Bus : public Vehicle
{
protected:

    int people;
    int max_people;

public:

    Bus(int people, int max_people,
        double petrol, double max_petrol);

    int getPeopleCount();
    int getMaxPeople();

    void arrive() override;
    bool leave() override;
};