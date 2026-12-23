#include <iostream>
#include <string>

class Personne
{

private:
    int id;
    std::string nom;
    std::string prenom;
    std::string email;
    std::string numTel;

public:
    Personne();
    Personne(std::string nom, std::string prenom, std::string email, std::string numTel);
    virtual ~Personne();
    virtual void afficher() const;
    void setNom(std::string nom);
    std::string getNom() const;
    void setPrenom(std::string prenom);
    std::string getPrenom() const;
    void setEmail(std::string email);
    std::string getEmail() const;
    void setNumTel(std::string NumTel);
    std::string getNumTel() const;
    int getId() const;
};