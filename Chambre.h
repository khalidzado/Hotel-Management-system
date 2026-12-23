#ifndef CHAMBRE_H
#define CHAMBRE_H
#include <iostream>
#include <string>
class Chambre
{

private:
    int num;
    std::string type;
    bool disponibilite;
    double prixParNuit;
    Reservation** reservations;

    public: 
    Chambre();
    Chambre(int num, std::string type, bool disponibilite, double prixParNuit);
    void setNum(int num);
    int getNum() const;
    void setType(std::string Type);
    std::string getType() const;
    void setDisponibilite(bool disponibilite);
    bool getDisponibilite() const;
    void setPrixParNuit(double prixParNuit);
    double getPrixParNuit() const;

};

#endif