#include <iostream>
#include <string>

class ServicesOrder
{

private:
    int id;
    std::string dateCommande;
    int quantite;

public:
    double calculTotal();
};