#ifndef CLIENT_H
#define CLIENT_H

#include <iostream>
using namespace std;

class Client
{
private:
    string name;

public:
    Client(string name);

    void displayClient() const;
};

#endif