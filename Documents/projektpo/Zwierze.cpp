#include "Zwierze.h"
#include "Swiat.h"
#include <cstdlib> 

Zwierze::Zwierze(int x, int y, int sila, int inicjatywa, Swiat* swiat) 
    : Organizm(x, y, sila, inicjatywa, swiat) {}


void Zwierze::akcja() {
    int docelowyX = x;
    int docelowyY = y;

   
    int kierunek = rand() % 4;
    switch (kierunek) {
        case 0: docelowyY--; break;
        case 1: docelowyX++; break;
        case 2: docelowyY++; break;
        case 3: docelowyX--; break;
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

void Zwierze::kolizja(Organizm* inny) {
   
    if (this->getGatunek() == inny->getGatunek()) {
        if (this->getWiek() > 0 && inny->getWiek() > 0) {
            int noweX, noweY;
            if (znajdzWolnePoleObok(noweX, noweY) || ((Zwierze*)inny)->znajdzWolnePoleObok(noweX, noweY)) {
                swiat->dodajOrganizm(stworzPotomka(noweX, noweY));
               
                swiat->dodajKomunikat("Narodziny nowego organizmu: " + this->getGatunek());
            }
        }
    } 
    
    else {
        if (inny->czyOdbilAtak(this)) {
            swiat->dodajKomunikat(inny->getGatunek() + " odbija atak organizmu " + this->getGatunek());
            return;
        }

        if (inny->czyUciekl()) {
            swiat->dodajKomunikat(inny->getGatunek() + " ucieka przed walka z " + this->getGatunek());
            setX(inny->getX());
            setY(inny->getY());
            return;
        }

        
        if (this->getSila() >= inny->getSila()) {
            
            swiat->dodajKomunikat(this->getGatunek() + " zjada/zabija " + inny->getGatunek());
            
            inny->zabij(); 
            setX(inny->getX());
            setY(inny->getY());
        } else {
           
            swiat->dodajKomunikat(inny->getGatunek() + " pokonuje " + this->getGatunek());
            this->zabij(); 
        }
    }
}
           
bool Zwierze::znajdzWolnePoleObok(int& docelowyX, int& docelowyY) {
   
    std::vector<std::pair<int, int>> sasiedniePola = {
        {x, y - 1}, {x + 1, y}, {x, y + 1}, {x - 1, y}
    };

    for (auto pole : sasiedniePola) {
        int nx = pole.first;
        int ny = pole.second;
        if (swiat->czyPoleWolne(nx, ny)) {
            docelowyX = nx;
            docelowyY = ny;
            return true;
        }
    }
    return false; 
}