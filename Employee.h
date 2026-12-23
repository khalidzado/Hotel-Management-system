#include <iostream>
#include <string>

class Employee
{

protected:
    std::string poste : double salaire;

public:
    virtual ~Employee();
    void afficher() : const override;
};