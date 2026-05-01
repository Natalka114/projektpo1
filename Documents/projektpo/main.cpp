#include <iostream>
#include <conio.h> 
#include <ctime>
#include <vector>
#include <string>



#include "Swiat.h"
#include "Czlowiek.h"
#include "Wilk.h"
#include "Owca.h"
#include "Lis.h"
#include "Zolw.h"
#include "Antylopa.h"
#include "Trawa.h"
#include "Mlecz.h"
#include "Guarana.h"
#include "WilczeJagody.h"
#include "BarszczSosnowskiego.h"

using namespace std;


#define KEY_UP 72
#define KEY_DOWN 80
#define KEY_LEFT 75
#define KEY_RIGHT 77
#define KEY_SPACE 32
#define KEY_S 's'
#define KEY_L 'l'
#define KEY_Q 'q'

int main() {
   
    srand(static_cast<unsigned int>(time(NULL)));

    int szerokosc, wysokosc;
    cout << "Swiat" << endl;
    cout << "Podaj szerokosc planszy: ";
    cin >> szerokosc;
    cout << "Podaj wysokosc planszy: ";
    cin >> wysokosc;

    Swiat swiat(szerokosc, wysokosc);

    
    Czlowiek* gracz = new Czlowiek(szerokosc / 2, wysokosc / 2, &swiat);
    swiat.dodajOrganizm(gracz);

 
    swiat.dodajOrganizm(new Wilk(1, 1, &swiat));
    swiat.dodajOrganizm(new Wilk(szerokosc-2, wysokosc-2, &swiat));

    swiat.dodajOrganizm(new Owca(21, 20, &swiat));
    swiat.dodajOrganizm(new Owca(21, 21, &swiat));
 

    swiat.dodajOrganizm(new Lis(5, 5, &swiat));
    swiat.dodajOrganizm(new Lis(5,8, &swiat));



    swiat.dodajOrganizm(new Zolw(7, 1, &swiat));
    swiat.dodajOrganizm(new Zolw(7, 2, &swiat));


    swiat.dodajOrganizm(new Antylopa(1, 7, &swiat));
    swiat.dodajOrganizm(new Antylopa(6, 7, &swiat));

    swiat.dodajOrganizm(new Trawa(3, 3, &swiat));
    swiat.dodajOrganizm(new Mlecz(0, 0, &swiat));
    swiat.dodajOrganizm(new Guarana(szerokosc/2, 2, &swiat));
    swiat.dodajOrganizm(new WilczeJagody(2, wysokosc-3, &swiat));
    swiat.dodajOrganizm(new BarszczSosnowskiego(szerokosc-3, 3, &swiat));

    char znak;
    bool graTrwa = true;

    while (graTrwa) {
        swiat.rysujSwiat();
        
   
        cout << "Autor: Natalia Wiśniewska, Indeks: 208146" << endl;
        cout << " Strzalki - ruch, Spacja - Magiczny Eliksir, S - zapis, L - wczytaj, Q - wyjscie" << endl;

        znak = _getch(); 

        
        if (znak == -32 || znak == 0 || znak == 224) {
            znak = _getch(); 
            switch (znak) {
                case KEY_UP:    gracz->ustawKierunekRuchu(0); break;
                case KEY_DOWN:  gracz->ustawKierunekRuchu(2); break;
                case KEY_LEFT:  gracz->ustawKierunekRuchu(3); break;
                case KEY_RIGHT: gracz->ustawKierunekRuchu(1); break;
            }

            swiat.wykonajTure();
        } 
        else {
            switch (znak) {
                case KEY_SPACE:
                    gracz->aktywujUmiejetnosc();
                    cout<<"Aktywowano umiejetnosc! Wykonaj ruch strzalka."<<endl;
                    break;
                case KEY_S:
                    swiat.zapiszSwiat("save.txt"); 
                    cout<<"Stan swiata zostal zapisany do pliku save.txt. Nacisnij klawisz" << endl;
                    _getch();
                    break;
                case KEY_L:
                    swiat.wczytajSwiat("save.txt"); 
                    gracz = swiat.pobierzCzlowieka();
                    cout<<"Stan swiata zostal wczytany. Nacisnij klawisz"<<endl;
                    _getch();
                    break;
                case KEY_Q:
                    graTrwa = false;
                    break;
            }
        }
    }

    return 0;
}
