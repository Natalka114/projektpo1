#pragma once
#include <string>
#include "Zwierze.h"

class Antylopa : public Zwierze {
protected:
    Organizm* stworzPotomka(int x, int y) override;

public:
    Antylopa(int x, int y, Swiat* swiat);
    ~Antylopa() override = default;
std::string getGatunek() const override{return "Antylopa";}
    void rysowanie() override;
    void akcja() override;
    bool czyUciekl() override;
};