#pragma once
#include "Organizm.h"
#include <string>
#include <vector>

class Zwierze : public Organizm {
protected:
    
     std::string getGatunek() const override = 0; 
    
    virtual Organizm* stworzPotomka(int x, int y) = 0; 

    bool znajdzWolnePoleObok(int& docelowyX, int& docelowyY);

public:
    Zwierze(int x, int y, int sila, int inicjatywa, Swiat* swiat);
    virtual ~Zwierze() = default;

  bool czyJestZwierzeciem() const override { return true; }
    void akcja() override;
    void kolizja(Organizm* inny) override;
};