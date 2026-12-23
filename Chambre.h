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
    int getNum();
    void setType(std::string Type);
    std::string getType();
    void setDisponibilite(bool disponibilite);
    bool getDisponibilite();
    void setPrixParNuit(double prixParNuit);
    bool getPrixParNuit();

};