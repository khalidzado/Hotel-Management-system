#include <iostream>
#include <string>

class Chambre
{

private:
    int num;
    std::string type;
    bool disponibilite;
    double prixParNuit;
    Reservations reservations **;
};