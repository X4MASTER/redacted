
#include <iostream> 
#include "library/termcolor.hpp"

void gameQuiz() {

  std::string cdK ;

  std::cout << "\033[2J\033[H" ;
  
  std::cout << termcolor::blue << "\nQuiz Game! (©MIRA Co. Interactive 1989-2002)\nv1.1.9(MIRA OS™ Edition)\n\n" << termcolor::reset ; 

  std::cout << termcolor::grey << "Welcome!\nThis is MIRA Co. Interactive AI ARIA™!\nBefore you can play you need to introduce the product license code!!\nIs on the back of the games disc or if it comes pre-installed (Like on your case) is on the installation CD's box!\n\n" << termcolor::reset ;

  std::cout << termcolor::cyan << "CD key:" << termcolor::reset ;

  std::getline(std::cin, cdK ) ;

  if (cdK != "HHJK-8G11-UUIN" ) {
    std::cout << termcolor::bright_red << "INCORRECT!!\n ENDING PROGRAM...\n\n" <<  termcolor::reset ;    
    return ;
  }

}