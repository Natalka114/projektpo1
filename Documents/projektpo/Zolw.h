#pragma once
#include "Zwierze.h"
#include <string>

class Zolw : public Zwierze {
protected:
    Organizm* stworzPotomka(int x, int y) override;

public:
    Zolw(int x, int y, Swiat* swiat);
    ~Zolw() override = default;
std::string getGatunek() const override { return "Zolw"; }
    void rysowanie() override;
    void akcja() override;
    bool czyOdbilAtak(Organizm* atakujacy) override;
};