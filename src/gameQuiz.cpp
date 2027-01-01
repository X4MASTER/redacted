
#include <iostream> 
#include "library/termcolor.hpp"

void gameQuiz(const bool dummyBool ) {

  std::string cdK ;
  std::string quizValue ; 
  
  std::cout << "\033[2J\033[H" ;
  
  std::cout << termcolor::blue << "\nQuiz Game! (©MIRA Co. Interactive 1989-2002)\nv1.1.9(MIRA OS™ Edition)\n\n" << termcolor::reset ; 

  std::cout << termcolor::dark << "Welcome!\nThis is MIRA Co. Interactive AI ARIA™!\nBefore you can play you need to introduce the product license code!!\nIs on the back of the games disc or if it comes pre-installed (Like on your case) is on the installation CD's box!\n\n" << termcolor::reset ;

  std::cout << termcolor::cyan << "CD key:  " << termcolor::reset ;

  std::getline(std::cin, cdK ) ;

  if (cdK != "HHJK-8G11-UUIN" ) {
    std::cout << termcolor::bright_red << "\nINCORRECT!!\n ENDING PROGRAM...\n\n(PRESS ENTER)\n\n" <<  termcolor::reset ;    
    std::cin.get() ;
    return ;
  }

  std::cout << termcolor::dark << "Now that we confirmed this isn't piracy we can start the Quiz!\n\n" << termcolor::reset ;
  std::cout << termcolor::cyan << "Please select difficulty: " << termcolor::bright_red << "ERROR\n\n(PRESS ENTER)\n\n" << termcolor::reset ;

  std::cin.get() ;
  
  std::cout << termcolor::dark << "That's... odd...\n\nWell i guess we will go with the default one, 10 questions!!\n\n" << termcolor::reset ;
  std::cout << termcolor::cyan << "Press ENTER\n\n" << termcolor::reset ;

  std::cin.get() ;

  while (dummyBool ) {
  std::cout << termcolor::cyan << "Question 1:\n\nWhat is the capital of Russia\n\n" << termcolor::reset;
  
  std::getline(std::cin, quizValue ) ;
  if (quizValue != "Moscow" || quizValue != "moscow" ) {
    std::cout << termcolor::bright_red << "The response you give isn't correct.\nPlease try again.\n\n" << termcolor::reset ;
  }

  std::cout << termcolor::cyan << "Correct!!.\n\nNext...\n\n" << termcolor::reset ;
  
  }

}