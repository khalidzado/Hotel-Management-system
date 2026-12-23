#include <iostream>
#include <string>
#include "Stay.h"

Stay::Stay(){}
Stay::Stay(int id, const std::string &dateCheckIn, const std::string &dateCheckOut, int nbNuits):
id(id), dateCheckIn(dateCheckIn), dateCheckOut(dateCheckOut), nbNuits(nbNuits){}

void Stay::setDateCheckIn(std::string dateCheckIn){
    this->dateCheckIn=dateCheckIn;
}

std::string Stay::getDateCheckIn() const{
    return dateCheckIn;
}

void Stay::setDateCheckOut(std::string dateCheckOut){
    this->dateCheckOut=dateCheckOut;
}

std::string Stay::getDateCheckOut() const{
    return dateCheckOut;
}

void Stay::setNbNuits(int nbNuits){
    this->nbNuits=nbNuits;
}

int Stay::getNbNuits() const{
    return nbNuits;
}

int Stay::getId() const{
    return id;
}

double Stay::calclulTotalService() const {
    return 12;
}
 Stay::~Stay(){}
