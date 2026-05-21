#include <iostream>
#include "Config.h"
#include "Box.h"
#include "Utils.h"
#include "RentalSystem.h"
#include "PropertyFactory.h"

using namespace std;

int main()
{
    Config *config = Config::getInstance();

    Box<int> box1(10);
    Box<double> box2(25.5);

    maximum<int>(3, 5);
    maximum<double>(2.5, 7.8);

    RentalSystem system;

    int option;

    do
    {

        cout << endl;
        cout << "1. Adauga proprietate" << endl;
        cout << "2. Afiseaza proprietati" << endl;
        cout << "0. Iesire" << endl;

        cin >> option;

        if (option == 1)
        {

            int type;
            string oras;
            double pret;
            double suprafata;

            cout << "1.Apartment 2.Casa 3.Villa" << endl;
            cin >> type;

            cout << "Oras: ";
            cin >> oras;

            cout << "Pret: ";
            cin >> pret;

            cout << "Suprafata: ";
            cin >> suprafata;

            Property *property =
                PropertyFactory::createProperty(
                    type,
                    oras,
                    pret,
                    suprafata);

            if (property != nullptr)
            {
                system.adaugaProprietate(property);
                cout << "Proprietate adaugata!" << endl;
            }
        }

        else if (option == 2)
        {
            system.afiseazaProprietati();
        }

    } while (option != 0);

    return 0;
}