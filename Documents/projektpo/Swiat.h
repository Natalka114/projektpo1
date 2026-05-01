#pragma once
#include <vector>
#include <string>



class Organizm; 
class Czlowiek;
class Swiat {
private:
    int szerokosc;
    int wysokosc;
    int numerTury;
    
  
    std::vector<std::string> komunikaty;
    std::vector<Organizm*> organizmy; 

    
    void sortujOrganizmy(); 
    void wyczyscZabiteOrganizmy(); 

public:
   Czlowiek* pobierzCzlowieka();
    Swiat(int szerokosc, int wysokosc);
    ~Swiat();
void dodajKomunikat(std::string tekst);
    
    void wykonajTure();
    void rysujSwiat();

  
    void dodajOrganizm(Organizm* organizm);
    void usunOrganizm(Organizm* organizm);

    
    int getSzerokosc() const;
    int getWysokosc() const;
    int getNumerTury() const;
    
    
    Organizm* getOrganizmPozycja(int x, int y) const;
    bool czyPoleWolne(int x, int y) const;

  
    void zapiszSwiat(const std::string& nazwaPliku) const;
    void wczytajSwiat(const std::string& nazwaPliku);
};