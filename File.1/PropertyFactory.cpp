#include "PropertyFactory.h"

Property *PropertyFactory::createProperty(
    int type,
    string oras,
    double price,
    double surface)
{

    if (type == 1)
    {
        return new Apartment(oras, price, surface, 3);
    }

    if (type == 2)
    {
        return new Casa(oras, price, surface, 2);
    }

    if (type == 3)
    {
        return new Villa(oras, price, surface, true);
    }

    return nullptr;
}