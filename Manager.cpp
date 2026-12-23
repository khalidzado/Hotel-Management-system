#include <iostream>
#include <string>
#include "Manager.h"

Manager::Manager() {}
Manager::Manager(int id, const std::string &nom, const std::string &prenom, const std::string &email,
                 const std::string &numTel, double salaire, const std::string &departement) : 
                 Employee(id, nom, prenom, email, numTel, "Manager", salaire), departement(departement) {}

void Manager::setDepartement(std::string departement)
{
    this->departement = departement;
}

std::string Manager::getDepartement() const
{
    return departement;
}

void Manager::afficher() const {
    Employee::afficher();
    std::cout << "Departement: " << departement << std::endl;

  

  

}

Manager::~Manager() {}