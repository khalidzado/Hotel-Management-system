#include <iostream>
#include <string>
#include "Client.h"

Client::Client();
Client::Client(int cin, int id, const std::string &nom, const std::string &prenom, const std::string &email, const std::string &numTel,
       Reservation **reservations):
       cin(cin), id(id), nom(nom), prenom(prenom), email(email), numTel(numTel) {}

void Client::afficher() const override{}

void Client::setCin(int cin){
    this->cin=cin;
}

int Client::getCin() const{
    return cin;
}

Client::~Client(){}
