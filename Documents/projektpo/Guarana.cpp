#include "Guarana.h"
#include <iostream>

using namespace std;


Guarana::Guarana(int x, int y, Swiat* swiat) : Roslina(x, y, 0, swiat) {}

Organizm* Guarana::zasiej(int x, int y) { return new Guarana(x, y, swiat); }
void Guarana::rysowanie() { cout << "G"; }

void Guarana::kolizja(Organizm* inny) {
   
    inny->setSila(inny->getSila() + 3);
    
   
}