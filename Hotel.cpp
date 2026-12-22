#include "hotel.h"

Hotel::Hotel()
    : nom(""), adresse(""),
      nbEmployees(0), capaciteEmployees(4),
      nbCustomers(0), capaciteCustomers(4),
      nbRooms(0), capaciteRooms(4),
      nbReservations(0), capaciteReservations(4) {
    employees = new Employee*[capaciteEmployees];
    customers = new Customer*[capaciteCustomers];
    rooms = new Room*[capaciteRooms];
    reservations = new Reservation*[capaciteReservations];
}

Hotel::Hotel(const std::string& nom, const std::string& adresse)
    : nom(nom), adresse(adresse),
      nbEmployees(0), capaciteEmployees(4),
      nbCustomers(0), capaciteCustomers(4),
      nbRooms(0), capaciteRooms(4),
      nbReservations(0), capaciteReservations(4) {
    employees = new Employee*[capaciteEmployees];
    customers = new Customer*[capaciteCustomers];
    rooms = new Room*[capaciteRooms];
    reservations = new Reservation*[capaciteReservations];
}

Hotel::Hotel(const Hotel& other)
    : nom(other.nom), adresse(other.adresse),
      nbEmployees(other.nbEmployees), capaciteEmployees(other.capaciteEmployees),
      nbCustomers(other.nbCustomers), capaciteCustomers(other.capaciteCustomers),
      nbRooms(other.nbRooms), capaciteRooms(other.capaciteRooms),
      nbReservations(other.nbReservations), capaciteReservations(other.capaciteReservations) {
    employees = new Employee*[capaciteEmployees];
    for (int i = 0; i < nbEmployees; ++i) {
        employees[i] = other.employees[i];
    }

    customers = new Customer*[capaciteCustomers];
    for (int i = 0; i < nbCustomers; ++i) {
        customers[i] = other.customers[i];
    }

    rooms = new Room*[capaciteRooms];
    for (int i = 0; i < nbRooms; ++i) {
        rooms[i] = other.rooms[i];
    }

    reservations = new Reservation*[capaciteReservations];
    for (int i = 0; i < nbReservations; ++i) {
        reservations[i] = other.reservations[i];
    }
}

Hotel& Hotel::operator=(const Hotel& other) {
    if (this != &other) {
        nom = other.nom;
        adresse = other.adresse;

        delete[] employees;
        nbEmployees = other.nbEmployees;
        capaciteEmployees = other.capaciteEmployees;
        employees = new Employee*[capaciteEmployees];
        for (int i = 0; i < nbEmployees; ++i) {
            employees[i] = other.employees[i];
        }

        delete[] customers;
        nbCustomers = other.nbCustomers;
        capaciteCustomers = other.capaciteCustomers;
        customers = new Customer*[capaciteCustomers];
        for (int i = 0; i < nbCustomers; ++i) {
            customers[i] = other.customers[i];
        }

        delete[] rooms;
        nbRooms = other.nbRooms;
        capaciteRooms = other.capaciteRooms;
        rooms = new Room*[capaciteRooms];
        for (int i = 0; i < nbRooms; ++i) {
            rooms[i] = other.rooms[i];
        }

        delete[] reservations;
        nbReservations = other.nbReservations;
        capaciteReservations = other.capaciteReservations;
        reservations = new Reservation*[capaciteReservations];
        for (int i = 0; i < nbReservations; ++i) {
            reservations[i] = other.reservations[i];
        }
    }
    return *this;
}

// Agregation : on libere uniquement les tableaux de pointeurs, pas les objets agreges
Hotel::~Hotel() {
    delete[] employees;
    delete[] customers;
    delete[] rooms;
    delete[] reservations;
}

void Hotel::redimensionnerEmployees() {
    capaciteEmployees *= 2;
    Employee** nouveauTab = new Employee*[capaciteEmployees];
    for (int i = 0; i < nbEmployees; ++i) {
        nouveauTab[i] = employees[i];
    }
    delete[] employees;
    employees = nouveauTab;
}

void Hotel::redimensionnerCustomers() {
    capaciteCustomers *= 2;
    Customer** nouveauTab = new Customer*[capaciteCustomers];
    for (int i = 0; i < nbCustomers; ++i) {
        nouveauTab[i] = customers[i];
    }
    delete[] customers;
    customers = nouveauTab;
}

void Hotel::redimensionnerRooms() {
    capaciteRooms *= 2;
    Room** nouveauTab = new Room*[capaciteRooms];
    for (int i = 0; i < nbRooms; ++i) {
        nouveauTab[i] = rooms[i];
    }
    delete[] rooms;
    rooms = nouveauTab;
}

void Hotel::redimensionnerReservations() {
    capaciteReservations *= 2;
    Reservation** nouveauTab = new Reservation*[capaciteReservations];
    for (int i = 0; i < nbReservations; ++i) {
        nouveauTab[i] = reservations[i];
    }
    delete[] reservations;
    reservations = nouveauTab;
}

std::string Hotel::getNom() const { return nom; }
std::string Hotel::getAdresse() const { return adresse; }
void Hotel::setNom(const std::string& nom) { this->nom = nom; }
void Hotel::setAdresse(const std::string& adresse) { this->adresse = adresse; }

Employee* const* Hotel::getEmployees() const { return employees; }
int Hotel::getNbEmployees() const { return nbEmployees; }

Customer* const* Hotel::getCustomers() const { return customers; }
int Hotel::getNbCustomers() const { return nbCustomers; }

Room* const* Hotel::getRooms() const { return rooms; }
int Hotel::getNbRooms() const { return nbRooms; }

Reservation* const* Hotel::getReservations() const { return reservations; }
int Hotel::getNbReservations() const { return nbReservations; }

void Hotel::ajouterEmployee(Employee* employee) {
    if (employee != nullptr) {
        if (nbEmployees >= capaciteEmployees) {
            redimensionnerEmployees();
        }
        employees[nbEmployees++] = employee;
    }
}

void Hotel::ajouterCustomer(Customer* customer) {
    if (customer != nullptr) {
        if (nbCustomers >= capaciteCustomers) {
            redimensionnerCustomers();
        }
        customers[nbCustomers++] = customer;
    }
}

void Hotel::ajouterRoom(Room* room) {
    if (room != nullptr) {
        if (nbRooms >= capaciteRooms) {
            redimensionnerRooms();
        }
        rooms[nbRooms++] = room;
    }
}

void Hotel::ajouterReservation(Reservation* reservation) {
    if (reservation != nullptr) {
        if (nbReservations >= capaciteReservations) {
            redimensionnerReservations();
        }
        reservations[nbReservations++] = reservation;
    }
}

Employee* Hotel::chercherEmployee(int id) const {
    for (int i = 0; i < nbEmployees; ++i) {
        if (employees[i] != nullptr && employees[i]->getId() == id) {
            return employees[i];
        }
    }
    return nullptr;
}

Customer* Hotel::chercherCustomer(int id) const {
    for (int i = 0; i < nbCustomers; ++i) {
        if (customers[i] != nullptr && customers[i]->getId() == id) {
            return customers[i];
        }
    }
    return nullptr;
}

Room* Hotel::chercherRoom(int numero) const {
    for (int i = 0; i < nbRooms; ++i) {
        if (rooms[i] != nullptr && rooms[i]->getNumero() == numero) {
            return rooms[i];
        }
    }
    return nullptr;
}

Reservation* Hotel::chercherReservation(int id) const {
    for (int i = 0; i < nbReservations; ++i) {
        if (reservations[i] != nullptr && reservations[i]->getId() == id) {
            return reservations[i];
        }
    }
    return nullptr;
}

void Hotel::afficher() const {
    std::cout << "========================================\n"
              << "Hotel : " << nom << " (" << adresse << ")\n"
              << "========================================\n";

    std::cout << "\n--- Employes (" << nbEmployees << ") ---\n";
    for (int i = 0; i < nbEmployees; ++i) {
        if (employees[i] != nullptr) employees[i]->afficher();
    }

    std::cout << "\n--- Clients (" << nbCustomers << ") ---\n";
    for (int i = 0; i < nbCustomers; ++i) {
        if (customers[i] != nullptr) customers[i]->afficher();
    }

    std::cout << "\n--- Chambres (" << nbRooms << ") ---\n";
    for (int i = 0; i < nbRooms; ++i) {
        if (rooms[i] != nullptr) rooms[i]->afficher();
    }

    std::cout << "\n--- Reservations (" << nbReservations << ") ---\n";
    for (int i = 0; i < nbReservations; ++i) {
        if (reservations[i] != nullptr) reservations[i]->afficher();
    }
}
