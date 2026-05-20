#include "Property.h"

Property::Property(string oras, double pret, double suprafata)
{
    this->oras = oras;
    this->pret = pret;
    this->suprafata = suprafata;
}

Property::~Property()
{
}

double Property::getPret() const
{
    return pret;
}