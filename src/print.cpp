#include <iostream> 
#include "library/termcolor.hpp"

void print() {
  std::cout << "\033[2J\033[H" ;
  std::cout << termcolor::bright_blue << "\nMIRA OS (©MIRA Co. 1998-2002)\nOS version 3.0.1\n\n" << termcolor::reset ;
return ;
}