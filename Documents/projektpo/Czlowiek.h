#pragma once
#include <string>
#include "Zwierze.h"

class Czlowiek : public Zwierze {
private:
    int kierunekRuchu;
    bool umiejetnoscAktywna;
    int czasTrwaniaUmiejetnosci;
    int cooldownUmiejetnosci;

protected:
    Organizm* stworzPotomka(int x, int y) override;

public:
   
    Czlowiek(int x, int y, Swiat* swiat);
    ~Czlowiek() override = default;

    void akcja() override;
    void rysowanie() override;

   std::string getGatunek() const override { return "Czlowiek"; }
    void ustawKierunekRuchu(int kierunek);
    void aktywujUmiejetnosc();
    
   
    bool czyUmiejetnoscAktywna() const;
    int getCzasTrwaniaUmiejetnosci() const;
    int getCooldownUmiejetnosci() const;
};