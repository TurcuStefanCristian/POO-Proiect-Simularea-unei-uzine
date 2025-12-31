#pragma once
#include <iostream>
#include <string>

class Locomotive {
protected:
    int id;          
    int nr_piese;    
    int pret;        

public:
    Locomotive(int id, int nr_piese, int pret);

    
    int getId() const;
    int getPret() const;
    void afisare() const;
};
