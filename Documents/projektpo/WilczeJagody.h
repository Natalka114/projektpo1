#pragma once
#include "Roslina.h"
#include <string>

class WilczeJagody : public Roslina {
protected:
    Organizm* zasiej(int x, int y) override;

public:
    WilczeJagody(int x, int y, Swiat* swiat);
    ~WilczeJagody() override = default;
std::string getGatunek() const override { return "WilczeJagody"; }
    void rysowanie() override;
    void kolizja(Organizm* inny) override;
};