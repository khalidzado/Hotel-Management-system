#include <iostream>
#include <string>

class Personnes
{

private:
    int id;
    std::string nom;
    std::string prenom;
    std::string email;
    std::string numTel;

public:
    virtual ~Personnes();
    virtual void afficher() : const;
};