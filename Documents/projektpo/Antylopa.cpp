#include "Antylopa.h"
#include "Swiat.h"
#include <iostream>
#include <cstdlib>

using namespace std;

Antylopa::Antylopa(int x, int y, Swiat* swiat) : Zwierze(x, y, 4, 4, swiat) {}

Organizm* Antylopa::stworzPotomka(int x, int y) { return new Antylopa(x, y, swiat); }

void Antylopa::rysowanie() { cout << "A"; }

void Antylopa::akcja() {
    int docelowyX = x;
    int docelowyY = y;

    
    int kierunek = rand() % 4;
    switch (kierunek) {
        case 0: docelowyY -= 2; break;
        case 1: docelowyX += 2; break;
        case 2: docelowyY += 2; break;
        case 3: docelowyX -= 2; break;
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
}

bool Antylopa::czyUciekl() {
    if (rand() % 100 < 50) { 
        int wolneX, wolneY;
        
        if (znajdzWolnePoleObok(wolneX, wolneY)) {
            setX(wolneX);
            setY(wolneY);
            return true;
        }
    }
    return false; 
}