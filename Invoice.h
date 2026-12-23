#ifndef INVOICE_H
#define INVOICE_H
#include <iostream>
#include <string>
#include "Paiement.h"

class Invoice
{

private:
    int id;
    std::string dateFacture;
    double montantTotal;
    Paiement* paiements;

public:
    Invoice();
    Invoice( int id, const std::string& dateFacture, double montantTotal, Paiement* paiements);
    void setDateFacture(std::string dateFacture);
    std::string getDateFacture() const;
    void setMontantTotal(double montantTotal);
    double getMontantTotal() const;
    double calculMontantTotalPaye() const;
    double calculRestePaye() const;
    bool estReglee() const;
    int getId() const;
    virtual ~Invoice();
};

#endif

