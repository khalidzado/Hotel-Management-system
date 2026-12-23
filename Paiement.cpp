#include <iostream>
#include <string>
#include "Paiement.h"


Paiement::Paiement(){}
Paiement::Paiement(int id, double montant, const std::string &datePaiement, const std::string &methode) :
 id(id), montant(montant), datePaiement(datePaiement), methode(methode) {}

void Paiement::setMontant(double montant)
{
    this->montant = montant;
}

double Paiement::getMontant() const
{
    return montant;
}

void Paiement::setDatePaiement(std::string datePaiement)
{
    this->datePaiement = datePaiement;
}

std::string Paiement::getDatePaiement() const
{
    return datePaiement;
}

void Paiement::setMethode(std::string methode)
{
    this->methode = methode;
}

std::string Paiement::getMethode() const
{
    return methode;
}

int Paiement::getId() const
{
    return id;
}

void Paiement::afficher() const
{
    std::cout << "Date: " << datePaiement << std::endl;
    std::cout << "Paiement id: " << id << std::endl;
    std::cout << "Montant: " << montant << std::endl;
    std::cout << "metode: " << methode << std::endl;
}

Paiement::~Paiement() {}
