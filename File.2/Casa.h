#ifndef CASA_H
#define CASA_H

#include "Property.h"

class Casa : public Property
{
private:
    int etaje;

public:
    Casa(string oras, double pret, double suprafata, int etaje);

    void afisare() const override;
};

#endif