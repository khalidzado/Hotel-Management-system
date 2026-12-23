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
    Receptionist(std::string shift, int id, std::string& nom, std::string& prenom, std::string& email, std::string& numTel);
    void afficher()const override;
    void setShift(std::string shift);
    std::string getShift() const;
    virtual ~Receptionist();

};

#endif