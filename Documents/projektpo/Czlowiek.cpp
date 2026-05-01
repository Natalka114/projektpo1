#include "Czlowiek.h"
#include "Swiat.h"
#include <iostream>

using namespace std;


Czlowiek::Czlowiek(int x, int y, Swiat* swiat) 
    : Zwierze(x, y, 5, 4, swiat) { 
    this->kierunekRuchu = -1; 
    this->umiejetnoscAktywna = false;
    this->czasTrwaniaUmiejetnosci = 0;
    this->cooldownUmiejetnosci = 0;
}

Organizm* Czlowiek::stworzPotomka(int x, int y) {
    return nullptr;
}

void Czlowiek::aktywujUmiejetnosc() {
    if (!umiejetnoscAktywna && cooldownUmiejetnosci == 0) {
        umiejetnoscAktywna = true;
        czasTrwaniaUmiejetnosci = 5;
        this->sila = 10; 
        cout << "Wypito Magiczny Eliksir! Sila rosnie do 10." << endl;
    } else {
        cout << "Nie mozna uzyc umiejetnosci! (Cooldown: " << cooldownUmiejetnosci << " tur)" << endl;
    }
}

void Czlowiek::akcja() {
   
    if (umiejetnoscAktywna) {
        czasTrwaniaUmiejetnosci--;
        
        if (czasTrwaniaUmiejetnosci > 0) {
          
            this->sila--; 
        } else {
            
            umiejetnoscAktywna = false;
            cooldownUmiejetnosci = 5; 
            this->sila = 5;
        }
    } 
    
    else if (cooldownUmiejetnosci > 0) {
        cooldownUmiejetnosci--;
    }


    if (kierunekRuchu != -1) {
        int docelowyX = x;
        int docelowyY = y;

        switch (kierunekRuchu) {
            case 0: docelowyY--; break; // Góra
            case 1: docelowyX++; break; // Prawo
            case 2: docelowyY++; break; // Dół
            case 3: docelowyX--; break; // Lewo
        }

        
        if (docelowyX >= 0 && docelowyX < swiat->getSzerokosc() && 
            docelowyY >= 0 && docelowyY < swiat->getWysokosc()) {
            
            Organizm* inny = swiat->getOrganizmPozycja(docelowyX, docelowyY);
            
            if (inny != nullptr) {
                kolizja(inny);
            } else {
                setX(docelowyX);
                setY(docelowyY);
            }
        }
        
        kierunekRuchu = -1;
    }
}

void Czlowiek::rysowanie() {
    cout << "C"; 
}


void Czlowiek::ustawKierunekRuchu(int kierunek) {
    this->kierunekRuchu = kierunek;
}

bool Czlowiek::czyUmiejetnoscAktywna() const { return umiejetnoscAktywna; }
int Czlowiek::getCzasTrwaniaUmiejetnosci() const { return czasTrwaniaUmiejetnosci; }
int Czlowiek::getCooldownUmiejetnosci() const { return cooldownUmiejetnosci; }