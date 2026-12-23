#ifndef SERVICEORDER_H
#define SERVICEORDER_H
#include <iostream>
#include <string>

class ServicesOrder
{

private:
    int id;
    std::string dateCommande;
    int quantite;

public:
    ServicesOrder();
    ServicesOrder(int id, const std::string& dateCommande, int quantite);
    void setDateCommande(std::string dateCommande);
    std::string getDateCommande() const;
    void setQuantite(int quantite);
    int getQuantite() const;
    int getId() const;
    double calculTotal();
    virtual ~ServicesOrder();


};

#endif