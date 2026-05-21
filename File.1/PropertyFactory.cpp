#include "PropertyFactory.h"

Property *PropertyFactory::createProperty(int type,
                                          string oras,
                                          double pret,
                                          double suprafata)
{

    if (type == 1)
    {
        return new Apartment(oras, pret, suprafata, 3);
    }

    else if (type == 2)
    {
        return new Casa(oras, pret, suprafata, 2);
    }

    else if (type == 3)
    {
        return new Villa(oras, pret, suprafata, true);
    }

    return nullptr;
}