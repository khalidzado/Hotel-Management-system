#include <iostream>
#include <string>
#include "Employee.h"

Employee::Employee(){}
Employee::Employee(int id, const std::string &nom, const std::string &prenom, const std::string &email,
                   const std::string &numTel, const std::string &poste, double salaire) : 
                   Personne(id, nom, prenom, email, numTel), poste(poste), salaire(salaire) {}

Employee::~Employee() {}
void Employee::afficher() const
{
    std::cout<<"--- "<<poste<< ": "<<id <<" ---"<<std::endl;
    Personne::afficher();
    std::cout << "Salaire:" << salaire << std::endl;
}

void Employee::setPoste(std::string poste)
{
    this->poste = poste;
}
std::string Employee::getPoste() const
{
    return poste;
}

void Employee::setSalaire(double salaire)
{
    this->salaire = salaire;
}
double Employee::getSalaire() const
{
    return salaire;
}
