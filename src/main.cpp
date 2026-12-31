#define MINIAUDIO_IMPLEMENTATION 
#include <iostream>
#include "library/miniaudio.h"
#include "library/termcolor.hpp"

int main() {

void error() ;
void calculator() ;
void gameQuiz() ;
void print() ;
  
std::cout << "\033[2J\033[H" ;
  
  const bool dummyBool = true ;

   std::string command ;

   int errorCount = 0 ;
  
 ma_engine engine ;
 ma_engine_init(nullptr, &engine) ;
 ma_sound sfx1 ;
 ma_sound_init_from_file(&engine, "audio/sfx.mp3", 0 , nullptr, nullptr, &sfx1 ) ;

std::cout << termcolor::bright_blue << "\nMIRA OS (©MIRA Co. 1998-2002)\nOS version 3.0.1\n\n" << termcolor::reset ;

std::cout << termcolor::bright_cyan << "WELCOME TO MIRA OS!\n\n" << termcolor::reset << "New?\nUse command /info for tips or /commands for available commands!!\n\n" ;

ma_sound_start(&sfx1) ;
  
while (dummyBool) {

std::getline(std::cin, command ) ;

if (command == "/info" ) {
std::cout << termcolor::cyan << "\nInfo:\n\n" << termcolor::bright_white << "WIP\n\n" << termcolor::reset ;
}
if (command == "/user" ) {
std::cout << termcolor::cyan << "\nUsername:\n\n" << termcolor::bright_grey << "*REDACTED*\n\n" << termcolor::reset ;
}  
if (command == "/commands" ) {
  std::cout << termcolor::cyan << "\nList of available commands:\n\n" << termcolor::bright_white << "/info, /user, /commands, /gameQuiz, /calculator, /code, /exit\n\n" << termcolor::reset ;
}
if (command == "/gameQuiz" ) {
  std::cout << "\033[2J\033[H" ;
  gameQuiz() ;
  print() ;
}
if (command == "/calculator" ) {
  std::cout << "\033[2J\033[H" ;
  calculator() ;
  print() ;
}
if (command == "/code" ) {
  std::string codes ;
  std::cout << termcolor::cyan << "Enter a code:\n\n" << termcolor::reset ;
  std::getline(std::cin, codes ) ;
  
  if (codes != "" && codes != "" && codes != "" && codes != "" ) {
  errorCount++ ;
  std::cout << termcolor::bright_yellow << "\nWARNING!!:\nNot a valid code!!  " << termcolor::grey << "(" << errorCount << "/5)\n\n" << termcolor::reset ;
  }
}
if (command == "/exit" ) {
  std::cout << termcolor::cyan << "\nAre you sure?\n(Y/N)\n\n" << termcolor::reset ;
  char areUsure ;
  std::cin >> areUsure ;
  
  
if (areUsure == 'Y' || areUsure == 'y' ) {
std::cout << termcolor::red << "Shutting Down...\n\n" << termcolor::reset ;
std::cout << termcolor::dark << "You will be back...\n\n" << termcolor::reset ;
return 0 ;
  } else if (areUsure != 'N' && areUsure != 'n' ) {
  errorCount++ ;
  std::cout << termcolor::bright_yellow << "\nWARNING!\nThat's not a valid value!!  " << termcolor::grey << "(" << errorCount << "/5)\n\n" << termcolor::reset ;
  }
}
  if (errorCount >= 5 ) {
  std::cout << "\033[2J\033[H" ;
  error() ;
 }
if (command != "/info" && command != "/user" && command != "/commands" && command != "/gameQuiz" && command != "/calculator" && command != "/code" && command != "/exit" ) {
errorCount++ ;
std::cout << termcolor::bright_red << "\nERROR: " << command << " Is not a valid command or is empty!!  " << termcolor::grey << "(" << errorCount << "/5)\n\n" << termcolor::reset ;
 }

}

ma_sound_uninit(&sfx1) ;
ma_engine_uninit(&engine) ;

return 0 ;

}