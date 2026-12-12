#ifndef GRAFIKI_H
#define GRAFIKI_H

#include <iostream>
#include <string_view>

namespace kotki{
    constexpr std::string_view zwykly = R"*(
    .-----------.             
    |  OTWARTE  |
    '-----------'

                   _  _/|
                   \` o o\
              __,.-"  =__T=
            ."        |
      _    /   ,    \/\
     ((____|    )_-\ \_\
      `-----` `--`  `--``
      )*";


    constexpr std::string_view yay = R"*(
    .-----------.             
    |  OTWARTE  |
    '-----------'
                   _  _/|    
                   \` v v\
              __,.-"  =__T=
            ."        |
      _    /   ,    \/\
     ((____|    )_-\ \_\
      `-----` `--`  `--``
    )*";

    constexpr std::string_view zdegustowany = R"*(
    .-----------.             
    |  OTWARTE  |
    '-----------'
                   _  _/|
                   \` - -\
              __,.-"  =__T=
            ."        |
      _    /   ,    \/\
     ((____|    )_-\ \_\
      `-----` `--`  `--``
    )*";


    constexpr std::string_view spiacy = R"*(
    .-----------.             
    | ZAMKNIETE |
    '-----------'

                   _  _/|   Z
              ____ \` _ _\     Z
            ."     "  =__T=  Z     
           /   _        |                         
          |____))       /                        
          `-----` ----'"    
    )*";

    constexpr std::string_view spiacy_poduszka = R"*(
    .-----------.             
    | ZAMKNIETE |
    '-----------'

                   _  _/|   Z
              ____ \` _ _\     Z
            ."     "  =__T=  Z     
           /   _        |                         
        __|____))       /__                        
       (  `-----` ----'"   )
        "-----------------"
    )*";

    constexpr std::string_view menu = R"*(
     ______________________________			
    |                              |
    |           _                  |
    |     |\/| |_  |\ |  |  |      |
    |     |  | |_  | \|  |__|      |
    |                              |
    |                              |
    | 1. Ciasteczko z wróżbą----3$ |
    | 2. Tort czekoladowy------12$ |
    | 3. Sok malinowy-----------8$ |
    | 4. Ryba po grecku---------9$ |
    | 5. Gołąbki w sosie-------10$ |
    | 6. Poduszka--------------20$ |
    |                              |
    |______________________________|

    )*";

    inline void wyczysc() {
    std::cout << "\033[2J\033[H"; 
    }

    inline void drukuj(std::string_view obraz){
    wyczysc();
    std::cout << obraz << '\n';
    }
    inline void drukujbezkasowania(std::string_view obraz){
    std::cout << obraz << '\n';
    }

    inline void drukujpowitanie(){
      std::cout << "Cześć!!!!! Witam w moim sklepiku ^^\nMożesz mnie pogłaskać jak coś (Wpisz \"glaszcze kota\")\nJesli chcesz coś kupić to powiedz \"kupuje\", a w nastepnej linii podaj mi numer produktu z menu!\n\n";
    
    }
}

#endif