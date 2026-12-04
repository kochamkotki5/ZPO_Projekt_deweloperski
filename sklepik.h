#ifndef SKLEPIK_H
#define SKLEPIK_H

#include "Grafiki.h"
#include <iostream>
#include <memory>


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
private:
    std::unique_ptr<Stan> stan_;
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

Sklepik::Sklepik() : stan_{std::make_unique<Oczekiwanie>()} {}

void Sklepik::zaplac() { stan_->zaplac(*this); }
void Sklepik::daj_produkt() { stan_->daj_produkt(*this); }
void Sklepik::ustaw_stan(std::unique_ptr<Stan> s) { stan_ = std::move(s); }

void Oczekiwanie::zaplac(Sklepik& a) {
    kotki::drukuj(kotki::zwykly); 
    std::cout<<"Zapłacone!\n";
    a.ustaw_stan(std::make_unique<Oplacony>());
 }

 #endif