#include <iostream>
#include <string>
#include "Services.h"


Services::Services(){}
Services::Services(int id, const std::string &nom, const std::string &description, double prix, ServicesOrder **serviceOrders):
id(id), nom(nom), description(description), prix(prix){}

void Services::setNom(std::string nom)
{
    this->nom = nom;
}

std::string Services::getNom() const
{
    return nom;
}

void Services::setDescription(std::string description)
{
    this->description = description;
}

std::string Services::getDescription() const
{
    return description;
}

void Services::setPrix(double prix)
{
    this->prix = prix;
}

double Services::getPrix() const
{
    return prix;
}

int Services::getId() const
{
    return id;
}

Services::~Services() {}
