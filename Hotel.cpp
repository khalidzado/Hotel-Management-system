#include <iostream>
#include <string>
#include "Hotel.h"

Hotel::Hotel(){}
Hotel::Hotel(const std::string &nom, const std::string &adresse, Employee **employees,
             Chambre **chambres, Reservation **reservations, Client **clients) : 
             nom(nom), adresse(adresse) {}

Hotel::~Hotel() {}

void Hotel::afficher() const
{
    std::cout << "Hotel " << nom << std::endl;
    std::cout << adresse << std::endl;
}

void Hotel::setNom(std::string nom)
{
    this->nom = nom;
}

std::string Hotel::getNom() const
{
    return nom;
}

void Hotel::setAdresse(std::string adresse)
{
    this->adresse = adresse;
}

std::string Hotel::getAdresse() const
{
    return adresse;
}
