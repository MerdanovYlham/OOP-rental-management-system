#ifndef RENTALSYSTEM_H
#define RENTALSYSTEM_H

#include <vector>
#include "Property.h"

using namespace std;

class RentalSystem
{
private:
    vector<Property *> proprietati;

public:
    void adaugaProprietate(Property *property);

    void afiseazaProprietati() const;

    ~RentalSystem();
};

#endif