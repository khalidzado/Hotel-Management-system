#include <iostream>
#include <string>
#include "Invoice.h"

Invoice::Invoice(){}
Invoice::Invoice(int id, const std::string &dateFacture, double montantTotal, Paiement *paiements) : 
id(id), dateFacture(dateFacture), montantTotal(montantTotal) {}

void Invoice::setDateFacture(std::string dateFacture)
{
    this->dateFacture = dateFacture;
}

std::string Invoice::getDateFacture() const
{
    return dateFacture;
}

void Invoice::setMontantTotal(double montantTotal)
{
    this->montantTotal = montantTotal;
}

double Invoice::getMontantTotal() const
{
    return montantTotal;
}

double Invoice::calculMontantTotalPaye() const;
double Invoice::calculRestePaye() const;
bool Invoice::estReglee() const;

int Invoice::getId() const
{
    return id;
}

Invoice::~Invoice() {}
