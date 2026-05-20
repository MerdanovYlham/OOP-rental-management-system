#include "RentalSystem.h"

void RentalSystem::adaugaProprietate(Property *property)
{
    proprietati.push_back(property);
}

void RentalSystem::afiseazaProprietati() const
{

    for (auto proprietate : proprietati)
    {
        proprietate->afisare();
    }
}

RentalSystem::~RentalSystem()
{

    for (auto proprietate : proprietati)
    {
        delete proprietate;
    }
}