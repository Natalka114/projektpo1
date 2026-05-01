#include <iostream>
#include <algorithm> 
#include <fstream>  
#include <string>  
#include "Swiat.h"
#include "Organizm.h" 


#include "Wilk.h"
#include "Owca.h"
#include "Lis.h"
#include "Zolw.h"
#include "Antylopa.h"
#include "Czlowiek.h"
#include "Trawa.h"
#include "Mlecz.h"
#include "Guarana.h"
#include "WilczeJagody.h"
#include "BarszczSosnowskiego.h"

using namespace std;

Swiat::Swiat(int szerokosc, int wysokosc) {
    this->szerokosc = szerokosc;
    this->wysokosc = wysokosc;
    this->numerTury = 0;
}

Swiat::~Swiat() {
    for (Organizm* org : organizmy) {
        delete org;
    }
    organizmy.clear();
}

void Swiat::dodajOrganizm(Organizm* organizm) {
    organizmy.push_back(organizm);
}

void Swiat::usunOrganizm(Organizm* organizm) {
    if (organizm != nullptr) {
        organizm->zabij(); 
    }
}


Czlowiek* Swiat::pobierzCzlowieka() {
   
    for (size_t i = 0; i < organizmy.size(); i++) {
       
        Czlowiek* czlowiek = dynamic_cast<Czlowiek*>(organizmy[i]);
        if (czlowiek != nullptr) {
            return czlowiek; 
        }
    }
    return nullptr;
}

void Swiat::sortujOrganizmy() {
    sort(organizmy.begin(), organizmy.end(), [](Organizm* a, Organizm* b) {
        if (a->getInicjatywa() != b->getInicjatywa()) {
            return a->getInicjatywa() > b->getInicjatywa();
        }
        return a->getWiek() > b->getWiek();
    });
}

void Swiat::wyczyscZabiteOrganizmy() {
    auto it = remove_if(organizmy.begin(), organizmy.end(), [](Organizm* org) {
        if (!org->czyZyje()) {
            delete org;
            return true;
        }
        return false;
    });
    organizmy.erase(it, organizmy.end());
}

void Swiat::wykonajTure() {
    numerTury++;
    
    sortujOrganizmy();
    
    size_t liczbaOrganizmowNaPoczatkuTury = organizmy.size();
    
    for (size_t i = 0; i < liczbaOrganizmowNaPoczatkuTury; i++) {
        if (organizmy[i]->czyZyje()) {
            organizmy[i]->akcja();
            organizmy[i]->zwiekszWiek();
        }
    }
    
    wyczyscZabiteOrganizmy();
}
void Swiat::dodajKomunikat(std::string tekst) {
    komunikaty.push_back(tekst);
}

void Swiat::rysujSwiat() {
    system("cls"); 
    
    cout << " SYMULATOR SWIATA - Tura " << numerTury << " " << endl;
    
    
    for (int y = 0; y < wysokosc; y++) {
      
        for (int x = 0; x < szerokosc; x++) {
            Organizm* org = getOrganizmPozycja(x, y);
            if (org != nullptr) {
                org->rysowanie(); 
            } else {
                cout << "."; 
            }
        }
        
     
        if (y < komunikaty.size()) {
            cout << "tura "<<numerTury<<"    | " << komunikaty[y];
        }
        cout << endl;
    }
    
  
    for (size_t i = wysokosc; i < komunikaty.size(); i++) {
        
        for (int s = 0; s < szerokosc; s++) cout << " ";
        cout << "    | " << komunikaty[i] << endl;
    }
    cout << endl;
    
  
   if(komunikaty.size()>20) komunikaty.clear();
}

int Swiat::getSzerokosc() const { return szerokosc; }
int Swiat::getWysokosc() const { return wysokosc; }
int Swiat::getNumerTury() const { return numerTury; }

Organizm* Swiat::getOrganizmPozycja(int x, int y) const {
    for (Organizm* org : organizmy) {
        if (org->getX() == x && org->getY() == y && org->czyZyje()) {
            return org;
        }
    }
    return nullptr; 
}

bool Swiat::czyPoleWolne(int x, int y) const {
    if (x < 0 || x >= szerokosc || y < 0 || y >= wysokosc) {
        return false; 
    }
    return getOrganizmPozycja(x, y) == nullptr;
}


void Swiat::zapiszSwiat(const std::string& nazwaPliku) const {
    ofstream plik(nazwaPliku);
    
    if (!plik.is_open()) {
        cerr << "Blad: Nie udalo sie otworzyc pliku do zapisu!" << endl;
        return;
    }


    plik << szerokosc << " " << wysokosc << " " << numerTury << endl;

   
    for (Organizm* org : organizmy) {
        if (org->czyZyje()) {
           
            string gatunek = org->getGatunek();
           // replace(gatunek.begin(), gatunek.end(), ' ', '_'); 

            plik << gatunek << " " 
                 << org->getX() << " " 
                 << org->getY() << " " 
                 << org->getSila() << " " 
                 << org->getWiek() << endl;
        }
    }

    plik.close();
    cout << "Stan swiata zostal pomyslnie zapisany." << endl;
}

void Swiat::wczytajSwiat(const std::string& nazwaPliku) {
    ifstream plik(nazwaPliku);
    
    if (!plik.is_open()) {
        cerr << "Blad: Nie udalo sie otworzyc pliku do odczytu!" << endl;
        return;
    }

   
    for (Organizm* org : organizmy) {
        delete org;
    }
    organizmy.clear();

  
    plik >> szerokosc >> wysokosc >> numerTury;

    
    string gatunek;
    int x, y, sila, wiek;
    
    while (plik >> gatunek >> x >> y >> sila >> wiek) {
        Organizm* nowyOrganizm = nullptr;
        
      
        
       
        if (gatunek == "Czlowiek") { nowyOrganizm = new Czlowiek(x, y, this); }
        else if (gatunek == "Wilk") { nowyOrganizm = new Wilk(x, y, this); }
        else if (gatunek == "Owca") { nowyOrganizm = new Owca(x, y, this); }
        else if (gatunek == "Lis") { nowyOrganizm = new Lis(x, y, this); }
        else if (gatunek == "Zolw") { nowyOrganizm = new Zolw(x, y, this); }
        else if (gatunek == "Antylopa") { nowyOrganizm = new Antylopa(x, y, this); }
        else if (gatunek == "Trawa") { nowyOrganizm = new Trawa(x, y, this); }
        else if (gatunek == "Mlecz") { nowyOrganizm = new Mlecz(x, y, this); }
        else if (gatunek == "Guarana") { nowyOrganizm = new Guarana(x, y, this); }
        else if (gatunek == "Wilcze Jagody") { nowyOrganizm = new WilczeJagody(x, y, this); }
        else if (gatunek == "Barszcz Sosnowskiego") { nowyOrganizm = new BarszczSosnowskiego(x, y, this); }
        
        if (nowyOrganizm != nullptr) {
            nowyOrganizm->setSila(sila);
            
          
            for(int i = 0; i < wiek; i++) {
                nowyOrganizm->zwiekszWiek();
            }

            dodajOrganizm(nowyOrganizm);
        }
    }

    plik.close();
    cout << "Stan swiata zostal wczytany." << endl;
}