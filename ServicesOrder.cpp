#include <iostream>
#include <string>
#include "ServicesOrder.h"

ServicesOrder::ServicesOrder() {}
ServicesOrder::ServicesOrder(int id, const std::string &dateCommande, int quantite) : 
id(id), dateCommande(dateCommande), quantite(quantite) {}

void ServicesOrder::setDateCommande(std::string dateCommande)
{
    this->dateCommande = dateCommande;
}

std::string ServicesOrder::getDateCommande() const
{
    return dateCommande;
}

void ServicesOrder::setQuantite(int quantite)
{
    this->quantite = quantite;
}

int ServicesOrder::getQuantite() const
{
    return quantite;
}

int ServicesOrder::getId() const
{
    return id;
}
double ServicesOrder::calculTotal() {
    return 12;
}

ServicesOrder::~ServicesOrder() {}
