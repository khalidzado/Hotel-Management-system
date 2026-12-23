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
    Manager(int id, const std::string& nom, const std::string& prenom, const std::string& email, const std::string& numTel, double salaire, const std::string& departement);
    void setDepartement(std::string departement);
    std::string getDepartement() const;
    void afficher() const override;
    virtual ~Manager();
};

#endif