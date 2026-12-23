#include <iostream>
#include <string>
#include "Reservation.h"


Reservation::Reservation(){}
Reservation::Reservation(int id, const std::string &dateDebut, const std::string &dateFin, const std::string &status) : 
id(id), dateDebut(dateDebut), dateFin(dateFin), status(status) {}

void Reservation::annuler(){
    status="Annulee";
}

void Reservation::setDateDebut(std::string dateDebut)
{
    this->dateDebut = dateDebut;
}
std::string Reservation::getDateDebut() const
{
    return dateDebut;
}
void Reservation::setDateFin(std::string dateFin)
{
    this->dateFin = dateFin;
}
std::string Reservation::getDateFin() const
{
    return dateFin;
}
void Reservation::setStatus(std::string status)
{
    this->status = status;
}
std::string Reservation::getStatus() const
{
    return status;
}
int Reservation::getId() const
{
    return id;
}
Reservation::~Reservation(){}
