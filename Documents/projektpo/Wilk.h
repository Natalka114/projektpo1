#pragma once
#include "Zwierze.h"
#include <string>

class Wilk : public Zwierze {
protected:
    Organizm* stworzPotomka(int x, int y) override;

public:
    Wilk(int x, int y, Swiat* swiat);
    ~Wilk() override = default;
std::string getGatunek() const override { return "Wilk"; }
    void rysowanie() override;
};