#include <iostream>
#include <string>
#include "Paiement.h"

Paiement::Paiement(int id, double montant, const std::string &datePaiment, const std::string &methode) : 
id(id), montant(montant), datePaiment(datePaiement), methode(methode) {}

void Paiement::setMontant(double montant)
{
    this->montant = montant;
}

double Paiement::getMontant() const
{
    return montant;
}

void Paiement::setDatePaiment(std::string datePaiment)
{
    this->datePaiment = datePaiment;
}

std::string Paiement::getDatePaiment() const
{
    return datePaiment;
}

void Paiement::setMethode(std::string methode){
    this -> methode = methode}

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
    std::cout << "Date: " << datePaiment << std::end;
    std::cout << "Paiment id: " << id << std::end;
    std::cout << "Montant: " << montant << std::end;
    std::cout << "metode: " << methode << std::end;
}

Paiement::~Paiement() {}
