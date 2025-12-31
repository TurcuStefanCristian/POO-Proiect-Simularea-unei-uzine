#include "Locomotive.h"

Locomotive::Locomotive(int id, int nr_piese, int pret)
    : id(id), nr_piese(nr_piese), pret(pret) {
}

int Locomotive::getId() const {
    return id;
}

int Locomotive::getPret() const {
    return pret;
}

void Locomotive::afisare() const {
    std::cout << "Locomotiva ID: " << id
        << ", Nr piese: " << nr_piese
        << ", Pret: " << pret << " lei\n";
}
