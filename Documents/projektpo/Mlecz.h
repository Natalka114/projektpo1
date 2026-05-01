#pragma once
#include <string>
#include "Roslina.h"

class Mlecz : public Roslina {
protected:
    Organizm* zasiej(int x, int y) override;

public:
    Mlecz(int x, int y, Swiat* swiat);
    ~Mlecz() override = default;
std::string getGatunek() const override { return "Mlecz"; }
    void rysowanie() override;
    void akcja() override; 
};