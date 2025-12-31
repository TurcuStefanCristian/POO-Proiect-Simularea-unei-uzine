#include "Simulation.h"
#include "LocomotiveElectrice.h"
#include "LocomotiveDiesel.h"
#include <iostream>

void Simulation::run() {
    Locomotive* l1 = new LocomotiveElectrice(1, 120, 500000, 4500, 25000);
    Locomotive* l2 = new LocomotiveDiesel(2, 150, 420000, 6000, 30);

    factory.adaugaLocomotiva(l1);
    factory.adaugaLocomotiva(l2);

    std::cout << "=== Productia uzinei ===\n";
    factory.afisareProductie();

    std::cout << "Valoare totala: "
        << factory.valoareTotala() << " lei\n";
}
