#ifndef Employee
#include <iostream>
#include <string>
#include "Employee.h"


class Receptionist : public Employee
{

private:
    std::string shift;

public:
    Receptionist();
    void afficher()const override;
    void setShift(std::string shift);
    std::string getShift() const;
    virtual ~Receptionist();

};

#ifndef