#include "Casa.h"

Casa::Casa(string oras, double pret, double suprafata, int etaje)
    : Property(oras, pret, suprafata)
{
    this->etaje = etaje;
}

void Casa::afisare() const
{
    cout << "Casa | Oras: " << oras
         << " | Pret: " << pret
         << " | Suprafata: " << suprafata
         << " | Etaje: " << etaje << endl;
}