#include <iostream>
#include <string>
#include "Chambre.h"

Chambre::Chambre() {}
Chambre::Chambre(int num, const std::string &type, bool disponibilite, double prixParNuit, Reservation **reservations) : 
num(num), type(type), disponibilite(disponibilite), prixParNuit(prixParNuit) {}

void Chambre::setNum(int num)
{
    this->num = num;
}
int Chambre::getNum() const
{
    return num;
}
void Chambre::setType(std::string type)
{
    this->type = type;
}
std::string Chambre::getType() const
{
    return type;
}
void Chambre::setDisponibilite(bool disponibilite)
{
    this->disponibilite = disponibilite;
}
bool Chambre::getDisponibilite() const
{
    return disponibilite;
}
void Chambre::setPrixParNuit(double prixParNuit)
{
    this->prixParNuit = prixParNuit;
}
double Chambre::getPrixParNuit() const
{
    return prixParNuit;
}
Chambre::~Chambre(){}