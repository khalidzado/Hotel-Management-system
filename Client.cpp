#include <iostream>
#include <string>
#include "Client.h"

Client::Client(){}
Client::Client(int cin, int id, const std::string &nom, const std::string &prenom, const std::string &email, const std::string &numTel,
               Reservation **reservations) : cin(cin), Personne(id, nom, prenom, email, numTel) {}

void Client::afficher() const {}

void Client::setCin(int cin)
{
    this->cin = cin;
}

int Client::getCin() const
{
    return cin;
}

Client::~Client() {}
