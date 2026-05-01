
#include "Lis.h"
#include "Swiat.h"
#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;

Lis::Lis(int x, int y, Swiat* swiat) : Zwierze(x, y, 3, 7, swiat) {}



Organizm* Lis::stworzPotomka(int x, int y) { return new Lis(x, y, swiat); }

void Lis::rysowanie() { cout << "L"; }

void Lis::akcja() {
    std::vector<std::pair<int, int>> bezpiecznePola;
    std::vector<std::pair<int, int>> sasiedniePola = {
        {x, y - 1}, {x + 1, y}, {x, y + 1}, {x - 1, y}
    };

    for (auto pole : sasiedniePola) {
        int nx = pole.first;
        int ny = pole.second;
        
        
        if (nx >= 0 && nx < swiat->getSzerokosc() && ny >= 0 && ny < swiat->getWysokosc()) {
            Organizm* inny = swiat->getOrganizmPozycja(nx, ny);
           
            if (inny == nullptr || inny->getSila() <= this->sila) {
                bezpiecznePola.push_back({nx, ny});
            }
        }
    }

 
    if (!bezpiecznePola.empty()) {
        int losowyIndeks = rand() % bezpiecznePola.size();
        int docelowyX = bezpiecznePola[losowyIndeks].first;
        int docelowyY = bezpiecznePola[losowyIndeks].second;
        
        Organizm* cel = swiat->getOrganizmPozycja(docelowyX, docelowyY);
        if (cel != nullptr) {
            kolizja(cel);
        } else {
            setX(docelowyX);
            setY(docelowyY);
        }
    }
    
}