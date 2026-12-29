/*
This is the code for the Game itself 
everything on the other file waa just the pre-game intro.

(Tho this is kinda empty)
*/
  
#include <iostream>
#include "library/miniaudio.h"
#include "library/termcolor.hpp"

void trueGame(const std::string& name ) {
  
ma_engine engine ;
ma_engine_init(nullptr, &engine) ;
    
    std::cout << termcolor::red << "\nWIP\n\n" << termcolor::reset  ;
    std::cout << '\n' << name << "\n\n" ;
    
    
    
    
    
    
}