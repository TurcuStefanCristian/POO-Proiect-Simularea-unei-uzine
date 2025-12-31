#include "Factory.h"
#include <iostream>

Factory::Factory() {}

void Factory::adaugaLocomotiva(Locomotive* l) {
    locomotive.push_back(l);
}

void Factory::afisareLocomotive() const {
    for (auto l : locomotive) {
        l->afisare();
        std::cout << "------------------\n";
    }
}

int Factory::valoareTotala() const {
    int suma = 0;
    for (auto l : locomotive) {
        suma += l->getPret();
    }
    return suma;
}
