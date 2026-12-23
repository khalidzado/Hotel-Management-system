#include <iostream>
#include <string>

class Reservation
{

private:
    int id;
    std::string dateDebut;
    std::string dateFin;
    std::string status;

public:
    void annuler();
}