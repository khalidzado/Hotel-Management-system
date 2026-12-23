#ifndef CLIENT_H
#define CLIENT_H
#include <iostream>
#include <string>
#include "Personne.h"
#include "Reservation.h"


class Client : public Personne
{

private:
    int cin;
    Reservation** reservations;

public:
    Client();
    Client(int cin, int id, const std::string& nom, const std::string& prenom, const std::string& email, const std::string& numTel,
        Reservation** reservations);
    void afficher() const override;
    void setCin(int cin);
    int getCin() const;
    virtual ~Client();



};

#endif