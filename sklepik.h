#ifndef SKLEPIK_H
#define SKLEPIK_H

#include "Grafiki.h"

#include <cctype>
#include <iostream>
#include <memory>
#include <vector>
#include <string>
#include <utility>

struct Produkt{
    std::string nazwa;
    int cena;
    int numer;

};

class Sklepik;

class Stan {
public:
    virtual ~Stan() = default;
    virtual void zaplac(Sklepik& a) = 0;
    virtual void daj_produkt(Sklepik& a) = 0;

};

class Sklepik {                                      
public:
    Sklepik();
    void zaplac();
    void daj_produkt();
    void ustaw_stan(std::unique_ptr<Stan> s);
    int pieniadze() const {return pieniadze_;}
    void glaskanie();
    void kup(int numer);
    void drukujpieniadz();

private:
    std::unique_ptr<Stan> stan_;
    int pieniadze_ = 0;
    std::vector<Produkt> asortyment_;
};

class Oczekiwanie : public Stan {
public:
    void zaplac(Sklepik& a) override;
    void daj_produkt(Sklepik&) override {
    kotki::drukuj(kotki::zdegustowany); 
    std::cout << "Najpierw musisz zapłacić >:(\n"; }
};
class Oplacony : public Stan {
public:
    void zaplac(Sklepik&) override { std::cout << "Już zapłaciłeś!\n"; }
    void daj_produkt(Sklepik& a) override
    {
        kotki::drukuj(kotki::yay); 
        std::cout << "Podano do stołu!\n";
        a.ustaw_stan(std::make_unique<Oczekiwanie>());  
    }
};

Sklepik::Sklepik() : stan_{std::make_unique<Oczekiwanie>()} {
    asortyment_.push_back({"Ciasteczko z wróżbą", 3, 1});
    asortyment_.push_back({"Tort czekoladowy", 12, 2});
    asortyment_.push_back({"Sok malinowy", 8, 3});
    asortyment_.push_back({"Ryba po grecku", 9, 4});
    asortyment_.push_back({"Gołąbki w sosie", 10, 5});
    asortyment_.push_back({"Poduszka", 20, 6});


}
void Sklepik::drukujpieniadz() {
    std::cout << "Twój portfel: " << pieniadze_ << "$\n\n";
}
void Sklepik::zaplac() { stan_->zaplac(*this); }
void Sklepik::daj_produkt() { stan_->daj_produkt(*this); }
void Sklepik::ustaw_stan(std::unique_ptr<Stan> s) { stan_ = std::move(s); }
void Sklepik::glaskanie() {
    kotki::drukuj(kotki::yay);
    kotki::drukujbezkasowania(kotki::menu);
    kotki::drukujpowitanie();
    pieniadze_++;
    drukujpieniadz();
}
void Sklepik::kup(int numer) {
    for(const auto& prod : asortyment_){
        if(prod.numer == numer){
            if(prod.cena > pieniadze_){
                std::cout<<"Niestety nie masz wystarczająco pieniedzy :(\n";
                return;
        }   
        pieniadze_ = pieniadze_ - prod.cena;
        kotki::drukuj(kotki::zwykly);
        kotki::drukujbezkasowania(kotki::menu);
        kotki::drukujpowitanie();
        drukujpieniadz();
        std::cout<<"Dziękuję za zakup produktu "<<prod.nazwa<<"!!!\n";
        return;
        }
    }
    std::cout<<"Nie mam takiego produktu! Wybierz coś innego\n";
}



void Oczekiwanie::zaplac(Sklepik& a) {
    kotki::drukuj(kotki::zwykly); 
    std::cout<<"Zapłacone!\n";
    a.ustaw_stan(std::make_unique<Oplacony>());
 }

bool czy_liczba(std::string& napis){
    if(napis.empty()){return false;}

    for(unsigned char znak : napis){
        if(!std::isdigit(znak)){
            return false;
        }

    }
    return true;
}



 #endif