#pragma once
#include <string>
#include "Zwierze.h"

class Lis : public Zwierze {
protected:

    Organizm* stworzPotomka(int x, int y) override;

public:
    Lis(int x, int y, Swiat* swiat);
    ~Lis() override = default;
std::string getGatunek() const override { return "Lis"; }
    void rysowanie() override;
    void akcja() override; 
};