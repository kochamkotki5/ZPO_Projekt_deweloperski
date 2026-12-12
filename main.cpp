#include "Grafiki.h"
#include "sklepik.h"
#include <iostream>
#include <string>



int main() {
    Sklepik sklep;
    kotki::drukuj(kotki::zwykly);
    kotki::drukujbezkasowania(kotki::menu);
    kotki::drukujpowitanie();
    sklep.drukujpieniadz();
    std::string linia;

 
    while (std::getline(std::cin, linia)) {
    if(linia == "glaszcze kota") {
        sklep.glaskanie();
    } 
    else if(linia == "kupuje"){
        std::cout<< "Prosze wybierz pozycje z menu ^^\n";
        std::string wpis;
        if(std::getline(std::cin, wpis)){
            if(czy_liczba(wpis)){
                int numer = std::stoi(wpis);
                sklep.kup(numer);
            }
        }
    
    }
    

    }

    return 0;
}