#ifndef INVOICE_H
#define INVOICE_H
#include <iostream>
#include <string>

class Invoice
{

private:
    int id;
    std::string dateFacture;
    double montantTotal;
    Paiement* paiements;

public:
    Invoice();
    void setDateFacture(std::string dateFacture);
    std::string getDateFacture();
    void setMontantTotal(double montantTotal);
    double getMontantTotal();
    double calculMontantTotalPaye() const;
    double calculRestePaye() const;
    bool estReglee() const;
    int getId() const;
};

#endif

