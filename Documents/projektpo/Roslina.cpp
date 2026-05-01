#include "Roslina.h"
#include <cstdlib> 


Roslina::Roslina(int x, int y, int sila, Swiat* swiat) 
    : Organizm(x, y, sila, 0, swiat) {}


void Roslina::akcja() {
   
    int szansa = rand() % 100;
    
    if (szansa < PRAWDOPODOBIENSTWO_ROZSIANIA) {
       
        int kierunek = rand() % 4;
        int docelowyX = x;
        int docelowyY = y;

        switch (kierunek) {
            case 0: docelowyY--; break;
            case 1: docelowyX++; break;
            case 2: docelowyY++; break;
            case 3: docelowyX--; break;
        }

    
        if (swiat->czyPoleWolne(docelowyX, docelowyY)) {
            swiat->dodajOrganizm(zasiej(docelowyX, docelowyY));
        }
    }
}


void Roslina::kolizja(Organizm* inny) {

}