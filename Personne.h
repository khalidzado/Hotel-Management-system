#ifndef PERSONNE_H
#define PERSONNE_H
#include <iostream>
#include <string>

class Personne
{

protected:
    int id;
    std::string nom;
    std::string prenom;
    std::string email;
    std::string numTel;

public:
    Personne();
    Personne(int id, const std::string& nom, const std::string& prenom, const std::string& email, const std::string& numTel);
    virtual ~Personne();
    virtual void afficher() const;
    void setNom(std::string nom);
    std::string getNom() const;
    void setPrenom(std::string prenom);
    std::string getPrenom() const;
    void setEmail(std::string email);
    std::string getEmail() const;
    void setNumTel(std::string numTel);
    std::string getNumTel() const;
    int getId() const;
};

#endif