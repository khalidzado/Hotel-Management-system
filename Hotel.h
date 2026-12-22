#ifndef HOTEL_H
#define HOTEL_H
#include <iostream>
#include <string>

class Hotel
{

private:
    std::string nom;
    std::string adresse;
    Employees employees **;
    Chambres chambres **;
    Reservations reservations **;
    Clients clients **;
};
