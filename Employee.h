#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <string>
#include "Personne.h"

class Employee : public Personne
{

protected:
    std::string poste;
    double salaire;

public:
    Employee();
    Employee(int id, const std::string& nom, const std::string& prenom, const std::string& email, 
        const std::string& numTel, const std::string& poste, double salaire);
    virtual ~Employee();
    void afficher() const override;
    void setPoste(std::string poste);
    std::string getPoste() const;
    void setSalaire(double salaire);
    double getSalaire() const;
};

#endif