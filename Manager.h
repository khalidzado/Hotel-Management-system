#ifndef MANAGER_H
#define MANAGER_H
#include <iostream>
#include <string>
#include "Employee.h"


class Manager : public Employee
{

private:
    std::string departement;

public:
    Manager();
    Manager(std::string departement, int id, std::string& nom, std::string& prenom, std::string& email, std::string& numTel);
    void setDepartement(std::string departement);
    std::string getDepartement() const;
    void afficher() const override;
    virtual ~Manager();

};

#endif