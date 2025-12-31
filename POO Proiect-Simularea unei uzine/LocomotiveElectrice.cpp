#include "LocomotiveElectrice.h"

LocomotiveElectrice::LocomotiveElectrice(int id, int nr_piese, int pret,
    int putere_motor, int tensiune)
    : Locomotive(id, nr_piese, pret),
    putere_motor(putere_motor),
    tensiune(tensiune) {
}

void LocomotiveElectrice::afisare() const {
    Locomotive::afisare();
    std::cout << "  Tip: Electrica"
        << ", Putere motor: " << putere_motor << " kW"
        << ", Tensiune: " << tensiune << " V\n";
}
