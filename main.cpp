#include <iostream>
#include "Hotel.h"
#include "Manager.h"
#include "Receptionist.h"
#include "Client.h"
#include "Chambre.h"
#include "Reservation.h"
#include "Stay.h"
#include "Services.h"
#include "ServicesOrder.h"
#include "Invoice.h"
#include "Paiement.h"

int main() {
    // 1. Tester les employés et le polymorphisme (Personne -> Employee -> Manager / Receptionist)
    Manager manager(1, "Alami", "Karim", "karim@hotel.com", "0600000001", 15000.0, "Direction");
    Receptionist recep("Matin", 6000.0, 2, "Bennani", "Sara", "sara@hotel.com", "0600000002");

    Employee* employes[2] = { &manager, &recep };
    std::cout << "=== TEST POLYMORPHISME EMPLOYES ===" << std::endl;
    for (int i = 0; i < 2; i++) {
        employes[i]->afficher(); // Appelle Manager::afficher() puis Receptionist::afficher()
        std::cout << std::endl;
    }

    // 2. Tester Réservation, Chambre et Client
    Reservation res1(101, "2026-12-24", "2026-12-27", "Confirmee");
    Reservation* tabRes[1] = { &res1 };

    Chambre ch1(204, "Suite", true, 850.0, tabRes);
    Client client1(123456, 10, "Tazi", "Youssef", "youssef@mail.com", "0611223344", tabRes);

    std::cout << "=== TEST CLIENT & CHAMBRE ===" << std::endl;
    client1.afficher();
    std::cout << "Chambre n°" << ch1.getNum() << " (" << ch1.getType()
              << ") - Prix/nuit : " << ch1.getPrixParNuit() << " DH" << std::endl;

    // Tester une méthode métier (annulation)
    std::cout << "Statut reservation avant : " << res1.getStatus() << std::endl;
    res1.annuler();
    std::cout << "Statut reservation apres annuler() : " << res1.getStatus() << std::endl << std::endl;

    // 3. Tester Hotel
    Client* tabClients[1] = { &client1 };
    Chambre* tabChambres[1] = { &ch1 };
    Hotel hotel("Grand Hotel Atlas", "Avenue Mohammed V, Marrakech", employes, tabChambres, tabRes, tabClients);

    std::cout << "=== TEST HOTEL ===" << std::endl;
    hotel.afficher();
    std::cout << std::endl;

    // 4. Tester Paiement et Facture (Invoice)
    Paiement p1(501, 2550.0, "2026-12-24", "Carte Bancaire");
    Invoice facture(9001, "2026-12-27", 2550.0, &p1);

    std::cout << "=== TEST PAIEMENT & FACTURE ===" << std::endl;
    p1.afficher();
    std::cout << "Facture #" << facture.getId()
              << " | Total : " << facture.getMontantTotal()
              << " | Reglee : " << (facture.estReglee() ? "Oui" : "Non") << std::endl;

    return 0;
}