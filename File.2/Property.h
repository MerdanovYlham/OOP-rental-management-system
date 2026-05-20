#ifndef PROPERTY_H
#define PROPERTY_H

#include <iostream>
using namespace std;

class Property
{
protected:
    string oras;
    double pret;
    double suprafata;

public:
    Property(string oras, double pret, double suprafata);
    virtual ~Property();

    virtual void afisare() const = 0;

    double getPret() const;
};

#endif