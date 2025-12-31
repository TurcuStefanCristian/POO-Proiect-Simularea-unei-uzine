#pragma once
#include "Locomotive.h"

class LocomotiveDiesel : public Locomotive {
private:
    int capacitate_rezervor;   
    int consum;                

public:
    LocomotiveDiesel(int id, int nr_piese, int pret,
        int capacitate_rezervor, int consum);

    void afisare() const;
};
