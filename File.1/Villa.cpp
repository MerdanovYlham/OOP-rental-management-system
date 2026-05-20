#include "Villa.h"

Villa::Villa(string oras, double pret, double suprafata, bool piscina)
    : Property(oras, pret, suprafata)
{
    this->piscina = piscina;
}

void Villa::afisare() const
{
    cout << "Vila | Oras: " << oras
         << " | Pret: " << pret
         << " | Suprafata: " << suprafata
         << " | Piscina: ";

    if (piscina)
        cout << "Da";
    else
        cout << "Nu";

    cout << endl;
}