#ifndef VILLA_H
#define VILLA_H

#include "Property.h"

class Villa : public Property
{
private:
    bool piscina;

public:
    Villa(string oras, double pret, double suprafata, bool piscina);

    void afisare() const override;
};

#endif