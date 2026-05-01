#include "BarszczSosnowskiego.h"
#include <iostream>
#include <vector>

using namespace std;

// Siła 10
BarszczSosnowskiego::BarszczSosnowskiego(int x, int y, Swiat* swiat) : Roslina(x, y, 10, swiat) {}

Organizm* BarszczSosnowskiego::zasiej(int x, int y) { return new BarszczSosnowskiego(x, y, swiat); }
void BarszczSosnowskiego::rysowanie() { cout << "B"; }

void BarszczSosnowskiego::akcja() {
    
    Roslina::akcja();

    std::vector<std::pair<int, int>> sasiedniePola = {
        {x, y - 1}, {x + 1, y}, {x, y + 1}, {x - 1, y}
    };

    for (auto pole : sasiedniePola) {
        Organizm* sasiad = swiat->getOrganizmPozycja(pole.first, pole.second);
        
        if (sasiad != nullptr) {
          
            if (sasiad->czyJestZwierzeciem()) {
                sasiad->zabij();
            }
        }
    }
}

void BarszczSosnowskiego::kolizja(Organizm* inny) {
    inny->zabij();
    this->zabij();
}