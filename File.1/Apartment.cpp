#include "Apartment.h"

Apartment::Apartment(string oras, double pret, double suprafata, int etaj)
    : Property(oras, pret, suprafata)
{
    this->etaj = etaj;
}

void Apartment::afisare() const
{
    cout << "Apartament | Oras: " << oras
         << " | Pret: " << pret
         << " | Suprafata: " << suprafata
         << " | Etaj: " << etaj << endl;
}