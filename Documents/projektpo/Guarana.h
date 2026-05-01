#pragma once
#include <string>
#include "Roslina.h"

class Guarana : public Roslina {
protected:
    Organizm* zasiej(int x, int y) override;

public:
    Guarana(int x, int y, Swiat* swiat);
    ~Guarana() override = default;
 std::string getGatunek() const override { return "Guarana"; }
    void rysowanie() override;
    void kolizja(Organizm* inny) override; 
};