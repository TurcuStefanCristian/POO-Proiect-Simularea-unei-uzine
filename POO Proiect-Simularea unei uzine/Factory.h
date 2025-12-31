#pragma once

#include <vector>
#include "Locomotive.h"

class Factory {
public:
    std::vector<Locomotive*> locomotive; 

    Factory();

    void adaugaLocomotiva(Locomotive* l);
    void afisareLocomotive() const;
    int valoareTotala() const;
};
