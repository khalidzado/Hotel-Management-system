#ifndef STAY_H
#define STAY_H
#include <iostream>
#include <string>

class Stay{

    private:
    int id;
    std::string dateCheckIn;
    std::string dateCheckOut;
    int nbNuits;

    public:
    Stay();
    Stay(int id, const std::string& dateCheckIn, const std::string& dateCheckOut, int nbNuits);
    void setDateCheckIn(std::string dateCheckIn);
    std::string getDateCheckIn() const;
    void setDateCheckOut(std::string dateCheckOut);
    std::string getDateCheckOut() const;
    void setNbNuits(int nbNuits);
    int getNbNuits() const;
    int getId() const;
    double calclulTotalService() const;
    virtual ~Stay();


};

#endif