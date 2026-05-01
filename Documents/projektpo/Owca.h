#pragma once
#include <string>
#include "Zwierze.h"

class Owca : public Zwierze {
protected:

    Organizm* stworzPotomka(int x, int y) override;

public:
    Owca(int x, int y, Swiat* swiat);
    ~Owca() override = default;
std::string getGatunek() const override { return "Owca"; }
    void rysowanie() override;
};