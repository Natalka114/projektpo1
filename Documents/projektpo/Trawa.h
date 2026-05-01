#pragma once
#include "Roslina.h"
#include <string>

class Trawa : public Roslina {
protected:
    Organizm* zasiej(int x, int y) override;

public:
    Trawa(int x, int y, Swiat* swiat);
    ~Trawa() override = default;
std::string getGatunek() const override { return "Trawa"; }
    void rysowanie() override;
};