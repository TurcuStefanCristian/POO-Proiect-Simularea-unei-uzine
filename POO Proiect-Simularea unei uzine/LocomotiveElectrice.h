#pragma once
#include "Locomotive.h"

class LocomotiveElectrice : public Locomotive {
private:
    int putere_motor;     
    int tensiune;         

public:
    LocomotiveElectrice(int id, int nr_piese, int pret,
        int putere_motor, int tensiune);

    void afisare() const;
};
