#ifndef APARTMENT_H
#define APARTMENT_H

#include "Property.h"

class Apartment : public Property
{
private:
    int etaj;

public:
    Apartment(string oras, double pret, double suprafata, int etaj);

    void afisare() const override;
};

#endif