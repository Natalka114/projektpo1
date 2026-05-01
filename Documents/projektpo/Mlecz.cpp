#include "Mlecz.h"
#include <iostream>

using namespace std;


Mlecz::Mlecz(int x, int y, Swiat* swiat) : Roslina(x, y, 0, swiat) {}

Organizm* Mlecz::zasiej(int x, int y) { return new Mlecz(x, y, swiat); }

void Mlecz::rysowanie() { cout << "*"; } 

void Mlecz::akcja() {
 
    for (int i = 0; i < 3; i++) {
        Roslina::akcja(); 
    }
}