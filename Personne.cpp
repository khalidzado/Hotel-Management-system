#include <iostream>
#include <string>
#include "Personne.h"


Personne::Personne(){}
Personne::Personne(int id, const std::string &nom, const std::string &prenom, const std::string &email, const std::string &numTel) : 
id(id), nom(nom), prenom(prenom), email(email), numTel(numTel) {}

Personne::~Personne() {}

void Personne::afficher() const
{
    std::cout << "Personne: " << id << std::endl;
    std::cout << "Nom: " << nom << "Prenom: " << prenom << std::endl;
    std::cout << "Informations:" << std::endl;
    std::cout << "Email: " << email << std::endl;
    std::cout << "Num Telephone: " << numTel << std::endl;
}

void Personne::setNom(std::string nom)
{
    this->nom = nom;
}
std::string Personne::getNom() const
{
    return nom;
}

void Personne::setPrenom(std::string prenom)
{
    this->prenom = prenom;
}

std::string Personne::getPrenom() const
{
    return prenom;
}

void Personne::setEmail(std::string email)
{
    this->email = email;
}

std::string Personne::getEmail() const
{
    return email;
}

void Personne::setNumTel(std::string numTel)
{
    this->numTel = numTel;
}

std::string Personne::getNumTel() const
{
    return numTel;
}

int Personne::getId() const
{
    return id;
}