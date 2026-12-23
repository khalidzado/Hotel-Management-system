#include <iostream>
#include <string>
#include "Receptionist.h"


Receptionist::Receptionist(const std::string& shift, double salaire, int id, const std::string& nom, 
    const std::string& prenom, const std::string& email, const std::string& numTel):
    shift(shift), salaire(salaire), id(id), nom(nom), prenom(prenom), email(email), numTel(numTel){}

void Receptionist::afficher()const override{}
void Receptionist::setShift(std::string shift)
{
    this->shift=shift;
}

std::string Receptionist::getShift() const
{
    return shift;
}

Receptionist::~Receptionist(){}

