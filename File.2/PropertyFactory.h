#ifndef PROPERTYFACTORY_H
#define PROPERTYFACTORY_H

#include "Property.h"
#include "Apartment.h"
#include "Casa.h"
#include "Villa.h"

class PropertyFactory
{
public:
    static Property *createProperty(int type,
                                    string oras,
                                    double pret,
                                    double suprafata);
};

#endif