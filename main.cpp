#include "Grafiki.h"
#include "sklepik.h"

int main() {
    Sklepik sklep;
    kotki::drukuj(kotki::zwykly);
    kotki::drukujbezkasowania(kotki::menu);
    std::cout << "Cześć!!!!! Witam w moim sklepiku ^^\nMożesz mnie pogłaskać jak coś (Wpisz \"glaszcze kota\")\nJesli chcesz coś kupić to podaj mi numer produktu z menu!";
    
    std::string linia;
    while (std::getline(std::cin, linia)) {
    if (linia == "glaszcze kota") {
        sklep.glaskanie();
    } 
    

    }

    return 0;
}