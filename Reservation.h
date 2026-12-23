#ifndef RESERVATION_H
#define RESERVATION_H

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
    Reservation();
    Reservation(std::string dateDebut, std::string dateFin, std::string status);
    void annuler();
    void setDateDebut(std::string dateDebut);
    std::string getDateDebut() const;
    void setDateFin(std::string dateFin);
    std::string getDateFin() const;
    void setStatus(std::string status);
    std::string getStatus() const;
    int getId() const;
};

#endif