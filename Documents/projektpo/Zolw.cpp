#include "Zolw.h"
#include <iostream>
#include <cstdlib>

using namespace std;


Zolw::Zolw(int x, int y, Swiat* swiat) : Zwierze(x, y, 2, 1, swiat) {}

Organizm* Zolw::stworzPotomka(int x, int y) { return new Zolw(x, y, swiat); }

void Zolw::rysowanie() { cout << "Z"; }

void Zolw::akcja() {
  
    if (rand() % 100 < 25) {
        Zwierze::akcja(); 
    }
}

bool Zolw::czyOdbilAtak(Organizm* atakujacy) {
   
    if (atakujacy->getSila() < 5) {
        return true; 
    }
    return false;
}