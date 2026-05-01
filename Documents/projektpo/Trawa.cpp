#include "Trawa.h"
#include <iostream>

using namespace std;


Trawa::Trawa(int x, int y, Swiat* swiat) : Roslina(x, y, 0, swiat) {}

Organizm* Trawa::zasiej(int x, int y) {
    return new Trawa(x, y, swiat);
}

void Trawa::rysowanie() {
    cout << "#"; 
}