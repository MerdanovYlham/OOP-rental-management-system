#include "Client.h"

Client::Client(string name)
{
    this->name = name;
}

void Client::displayClient() const
{
    cout << "Client: " << name << endl;
}