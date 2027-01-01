#include <iostream> 
#include "library/termcolor.hpp"
#include "hpp/voids.hpp"

void print(bool errorCode) {

  std::cout << "\033[2J\033[H" ;
  std::cout << termcolor::bright_blue << "\nMIRA OS (©MIRA Co. 1998-2002)\nOS version 3.0.1\n\n" << termcolor::reset ;
  std::cout << termcolor::bright_cyan << "WELCOME TO MIRA OS!\n\n" << termcolor::bright_white << "New?\nUse command /info for tips or /commands for available commands!!\n\n" << termcolor::reset ;
  
if (errorCode) {
  std::cout << termcolor::dark << "You Have unlock a code use it on /code...\n\n" << termcolor::reset ;
  errorCode = false ;
}

  return ;

}