#ifndef SERVICES_H
#define SERVICES_H
#include <iostream>
#include <string>
#include "ServicesOrder.h"

class Services{

    private:
    int id;
    std::string nom;
    std::string description;
    double prix;
    ServicesOrder** serviceOrders;


    public:
    Services();
    Services(int id, const std::string& nom, const std::string& description, double prix, ServicesOrder** serviceOrders);
    void setNom(std::string nom);
    std::string getNom() const;
    void setDescription(std::string description);
    std::string getDescription() const;
    void setPrix(double prix);
    double getPrix() const;
    int getId() const;
    virtual ~Services();


};

#endif