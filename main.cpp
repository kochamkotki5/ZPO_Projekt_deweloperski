#include "Grafiki.h"
#include "sklepik.h"

int main() {
    kotki::drukuj(kotki::glaskany);
    kotki::drukuj(kotki::spiacy);
    kotki::drukuj(kotki::spiacy_poduszka);

    Sklepik sklep;
    sklep.zaplac();
    sklep.daj_produkt();

    return 0;
}