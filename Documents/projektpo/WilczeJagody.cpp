#include "WilczeJagody.h"
#include <iostream>

using namespace std;

WilczeJagody::WilczeJagody(int x, int y, Swiat* swiat) : Roslina(x, y, 99, swiat) {}

Organizm* WilczeJagody::zasiej(int x, int y) { return new WilczeJagody(x, y, swiat); }
void WilczeJagody::rysowanie() { cout << "J"; }

void WilczeJagody::kolizja(Organizm* inny) {
    
    inny->zabij();
    
  
    this->zabij(); 
}