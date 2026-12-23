#include <iostream>
#include <string>
#include "Employee.h"


class Manager : public Employee
{

private:
    std::string departement;

public:
    Manager();
    void setDepartement(std::string departement);
    std::string getDepartement() const;
    void afficher() const override;
    virtual ~Manager();

};