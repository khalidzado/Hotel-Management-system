#ifndef RECEPTIONIST_H
#define RECEPTIONIST_H
#include <iostream>
#include <string>
#include "Employee.h"


class Receptionist : public Employee
{

private:
    std::string shift;

public:
    Receptionist();
    Receptionist(const std::string& shift, double salaire, int id, const std::string& nom, const std::string& prenom, const std::string& email, const std::string& numTel);
    void afficher()const override;
    void setShift(std::string shift);
    std::string getShift() const;
    virtual ~Receptionist();

};

#endif