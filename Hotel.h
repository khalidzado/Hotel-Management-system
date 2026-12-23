#ifndef HOTEL_H
#define HOTEL_H
#include <iostream>
#include <string>
#include "Chambre.h"
#include "Employee.h"
#include "Reservation.h"
#include "Client.h"


class Hotel
{

private:
    std::string nom;
    std::string adresse;
    Employee** employees;
    Chambre** chambres;
    Reservation** reservations;
    Client** clients;

    public:
    Hotel();
    Hotel(const std::string& nom, const std::string& adresse, Employee** employees,
        Chambre** chambres, Reservation** reservations,Client** clients);
    virtual ~Hotel();
    virtual void afficher() const;
    void setNom(std::string nom);
    std::string getNom() const;
    void setAdresse(std::string adresse);
    std::string getAdresse() const;
};


#endif