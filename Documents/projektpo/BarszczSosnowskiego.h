#pragma once
#include <string>
#include "Roslina.h"

class BarszczSosnowskiego : public Roslina {
protected:
    Organizm* zasiej(int x, int y) override;

public:
    BarszczSosnowskiego(int x, int y, Swiat* swiat);
    ~BarszczSosnowskiego() override = default;
std::string getGatunek() const override { return "BarszczSosnowskiego"; }
    void rysowanie() override;
    void akcja() override;
    void kolizja(Organizm* inny) override;
};