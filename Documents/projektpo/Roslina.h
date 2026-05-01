#pragma once
#include "Organizm.h"
#include <string>


class Roslina : public Organizm {
protected:
  
    virtual Organizm* zasiej(int x, int y) = 0;

   
    static const int PRAWDOPODOBIENSTWO_ROZSIANIA = 10; 

public:
    
    Roslina(int x, int y, int sila, Swiat* swiat);
    virtual ~Roslina() = default;
    std::string getGatunek() const override { return "Roslina"; }
    void akcja() override;
bool czyJestZwierzeciem() const override { return false; }  
    void kolizja(Organizm* inny) override;
};