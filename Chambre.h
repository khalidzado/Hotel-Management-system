#ifndef CHAMBRE_H
#define CHAMBRE_H
#include <iostream>
#include <string>
#include "Reservation.h"

class Chambre
{

private:
    int num;
    std::string type;
    bool disponibilite;
    double prixParNuit;
    Reservation** reservations; // Le tableau dynamique
    int nbReservations;         // Combien de réservations sont dedans (0 au début)
    int capaciteReservations;   // Combien de places sont allouées en mémoire (ex: 4)

    public: 
    Chambre();
    Chambre(int num, const std::string& type, bool disponibilite, double prixParNuit, Reservation** reservations);
    void setNum(int num);
    int getNum() const;
    void setType(std::string type);
    std::string getType() const;
    void setDisponibilite(bool disponibilite);
    bool getDisponibilite() const;
    void setPrixParNuit(double prixParNuit);
    double getPrixParNuit() const;
    virtual ~Chambre();


};

#endif