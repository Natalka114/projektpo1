
#include "Owca.h"
#include <iostream>

using namespace std;


Owca::Owca(int x, int y, Swiat* swiat) : Zwierze(x, y, 4, 4, swiat) {}



Organizm* Owca::stworzPotomka(int x, int y) {
    return new Owca(x, y, swiat);
}

void Owca::rysowanie() {
    cout << "O"; 
}