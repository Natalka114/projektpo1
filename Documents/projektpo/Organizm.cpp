#include "Organizm.h"


Organizm::Organizm(int x, int y, int sila, int inicjatywa, Swiat* swiat) {
    this->x = x;
    this->y = y;
    this->sila = sila;
    this->inicjatywa = inicjatywa;
    this->swiat = swiat;
    this->wiek = 0;
    this->zywy = true;
}

//to uzupelnie w poszczegolnych klasach indywidualnie
bool Organizm::czyOdbilAtak(Organizm* atakujacy) {
    return false; 
}

bool Organizm::czyUciekl() {
    return false;
}


int Organizm::getX() const { return x; }
int Organizm::getY() const { return y; }
int Organizm::getSila() const { return sila; }
int Organizm::getInicjatywa() const { return inicjatywa; }
int Organizm::getWiek() const { return wiek; }
bool Organizm::czyZyje() const { return zywy; }


void Organizm::setX(int x) { this->x = x; }
void Organizm::setY(int y) { this->y = y; }
void Organizm::setSila(int nowaSila) { this->sila = nowaSila; }

void Organizm::zabij() { 
    this->zywy = false; 
}

void Organizm::zwiekszWiek() { 
    this->wiek++; 
}