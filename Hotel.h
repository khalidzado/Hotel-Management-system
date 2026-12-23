#ifndef HOTEL_H
#define HOTEL_H
#include <iostream>
#include <string>

class Hotel
{

private:
    std::string nom;
    std::string adresse;
    Employee** employees;
    Chambre** chambres;
    Reservation** reservations;
    Client** clients;
};


#endif