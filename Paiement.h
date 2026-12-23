#ifndef PAIEMENT_H
#define PAIEMENT_H
#include <iostream>
#include <string>

class Paiement {

    private:
    int id;
    double montant;
    std::string datePaiment;
    std::string methode;

    public:
    Paiement();
    void setMontant(double montant);
    double getMontant() const;
    void setDatePaiment(std::string datePaiment);
    std::string getDatePaiment() const;
    void setMethode(std::string methode);
    std::string getMethode() const;
    int getId() const;
    void afficher() const;
};

#endif