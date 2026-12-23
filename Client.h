#ifndef CLIENT_H
#define CLIENT_H
#include <iostream>
#include <string>
#include "Personne.h"


class Client : public Personne
{

private:
    int cin;
    Reservation** reservations;

public:
    Client();
    void afficher() const override;
    void setCin(int cin);
    int getCin() const;


};

#endif