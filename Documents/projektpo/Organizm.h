#pragma once
#include "Swiat.h"
#include <string>

class Organizm {
protected:
   
    int sila;
    int inicjatywa;
    int x;
    int y;
    int wiek;
    bool zywy;
    Swiat* swiat; 

public:
  
    Organizm(int x, int y, int sila, int inicjatywa, Swiat* swiat);
    
    virtual ~Organizm() = default;

  
    virtual void akcja() = 0;
    virtual void kolizja(Organizm* inny) = 0;
    virtual void rysowanie() = 0;

   
    virtual bool czyOdbilAtak(Organizm* atakujacy);
    virtual bool czyUciekl();

    
    virtual bool czyJestZwierzeciem() const { return false; } 
   virtual std::string getGatunek() const = 0;
    int getX() const;
    int getY() const;
    int getSila() const;
    int getInicjatywa() const;
    int getWiek() const;
    bool czyZyje() const;

   
    void setX(int x);
    void setY(int y);
    void setSila(int nowaSila);
    void zabij();
    void zwiekszWiek();
};