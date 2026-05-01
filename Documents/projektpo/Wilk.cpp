
#include "Wilk.h"
#include <iostream>

using namespace std;

Wilk::Wilk(int x, int y, Swiat* swiat) : Zwierze(x, y, 9, 5, swiat) {}



Organizm* Wilk::stworzPotomka(int x, int y) {
    return new Wilk(x, y, swiat);
}

void Wilk::rysowanie() {
    cout << "W"; 
}