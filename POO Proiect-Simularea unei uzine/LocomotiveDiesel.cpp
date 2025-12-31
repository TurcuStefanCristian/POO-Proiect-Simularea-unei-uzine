#include "LocomotiveDiesel.h"

LocomotiveDiesel::LocomotiveDiesel(int id, int nr_piese, int pret,
    int capacitate_rezervor, int consum)
    : Locomotive(id, nr_piese, pret),
    capacitate_rezervor(capacitate_rezervor),
    consum(consum) {
}

void LocomotiveDiesel::afisare() const {
    Locomotive::afisare();
    std::cout << "  Tip: Diesel"
        << ", Rezervor: " << capacitate_rezervor << " L"
        << ", Consum: " << consum << " L/100km\n";
}
