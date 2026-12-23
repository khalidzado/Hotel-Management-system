#include <iostream>
#include <string>
#include "Receptionist.h"

Receptionist::Receptionist() {}
Receptionist::Receptionist(const std::string &shift, double salaire, int id, const std::string &nom,
                           const std::string &prenom, const std::string &email, const std::string &numTel) : 
                           Employee(id, nom, prenom, email, numTel, "Receptioniste", salaire), shift(shift) {}

void Receptionist::afficher() const {
    Employee::afficher();
    std::cout << "Shift:" << shift << std::endl;
}

void Receptionist::setShift(std::string shift)
{
    this->shift=shift;
}

std::string Receptionist::getShift() const
{
    return shift;
}

Receptionist::~Receptionist() {}
