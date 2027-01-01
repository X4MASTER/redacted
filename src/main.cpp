
#define MINIAUDIO_IMPLEMENTATION // Learning how miniaudio works was a headache (It's better too define it on another file but for this code is not really necessary)

#include <iostream> // Necessary includes 
#include "library/miniaudio.h"
#include "library/termcolor.hpp"
#include "voids.hpp"

int main() { // Main function 
  
std::cout << "\033[2J\033[H" ; // This clears the console tho it dosent always work
  
   const bool dummyBool = true ; // Only used as a value for while loops

   bool onComand = false ; // Stops invalid command inside commands 
  
   std::string command ; 
  
   std::string codes ;
  
   int errorCount = 0 ;
  
 ma_engine engine ; // Miniaudio engine declaration
 ma_engine_init(nullptr, &engine) ; 
 ma_sound sfx1 ;
 ma_sound_init_from_file(&engine, "audio/sfx.mp3", 0 , nullptr, nullptr, &sfx1 ) ; // Config for sound 

std::cout << termcolor::bright_blue << "\nMIRA OS™ (©MIRA Co. 1998-2002)\nOS version 3.0.1\n\n" << termcolor::reset ;
std::cout << termcolor::bright_cyan << "WELCOME TO MIRA OS!\n\n" << termcolor::reset << "New?\nUse command /info for tips or /commands for available commands!!\n\n" ;

ma_sound_start(&sfx1) ;
  
while (dummyBool) { // Game loop 

onComand = false ;  
std::getline(std::cin, command ) ;
  
if (command == "/info" ) { // This is the else if stack all the game runs here (Very messy on my opinion nothing i can do tho)
std::cout << termcolor::cyan << "\nInfo:\n\n" << termcolor::bright_white << "WIP\n\n" << termcolor::reset ; // Info is a chunk of text so large that it won't fit here so thats why it is wip until i learn how fstream works (if u know how please teach me i need help)
} else if (command == "/user" ) {
std::cout << termcolor::cyan << "\nUsername:\n\n" << termcolor::bright_grey << "*REDACTED*\n\n" << termcolor::reset ;
} else if (command == "/commands" ) {
  std::cout << termcolor::cyan << "\nList of available commands:\n\n" << termcolor::bright_white << "/info, /user, /commands, /gameQuiz, /calculator, /code, /exit, /clear\n\n" << termcolor::reset ; // This is weird cuz normally commands don't have "/" this is not Minecraft i probably will change this someday 
} else if (command == "/gameQuiz" ) {
  std::cout << "\033[2J\033[H" ;
  onComand = true ;
  gameQuiz(dummyBool) ;
  print() ;
} else if (command == "/calculator" ) { // Im not sure how to make this but i have an idea already 
  std::cout << "\033[2J\033[H" ;
  onComand = true ;
  calculator() ;
  print() ;
} else if (command == "/code" ) { // Codes that allow you to progress in the game are unlocked doing certain actions 
  while (dummyBool) {
  std::cout << termcolor::cyan << "\nEnter a code:\n\n" << termcolor::reset ;
  onComand = true ;
  std::getline(std::cin, codes ) ;
  
  if (codes != "0x0000597" && codes != "" && codes != "" && codes != "" ) {
  errorCount++ ;
  std::cout << termcolor::bright_yellow << "\nWARNING!!:\nNot a valid code!!  " << termcolor::dark << "(" << errorCount << "/5)\n\n" << termcolor::reset ;
  break ;
  } // To made my life a bit easier i made codes logic a function 
  codesL(codes) ;
  break ;
  }
} else if (command == "/exit" ) { // This is supposed to be called shutdown but i don't care is exit now XD
  std::cout << termcolor::cyan << "\nAre you sure?\n(Y/N)\n\n" << termcolor::reset ;
  onComand = true ;
  char areUsure ;
  std::cin >> areUsure ;

if (areUsure == 'Y' || areUsure == 'y' ) {
std::cout << termcolor::red << "Shutting Down...\n\n" << termcolor::reset ;
std::cout << termcolor::dark << "You will be back...\n\n" << termcolor::reset ;
return 0 ;
  } else if (areUsure != 'N' && areUsure != 'n' ) {
  errorCount++ ;
  std::cout << termcolor::bright_yellow << "\nWARNING!\nThat's not a valid value!!  " << termcolor::dark << "(" << errorCount << "/5)\n\n" << termcolor::reset ;
  }
} else if (command == "/clear" ) { // This one is self explanatory and it's a classic (Correct me if im wrong but does all OS have the clear command?)
  std::cout << "\033[2J\033[H" ;
  print() ;
} else if (errorCount >= 5 ) {
  onComand = true ;
  std::cout << "\033[2J\033[H" ;
  error() ;
  errorCount = 0 ;
} else if (command != "/info" && command != "/user" && command != "/commands" && command != "/gameQuiz" && command != "/calculator" && command != "/code" && command != "/exit" && command != "/clear" && !onComand ) {
errorCount++ ;
std::cout << termcolor::bright_red << "\nERROR: " << command << " Is not a valid command or is empty!!  " << termcolor::dark << "(" << errorCount << "/5)\n\n" << termcolor::reset ;
 }
}

ma_sound_uninit(&sfx1) ; // This 2 are basically unnecessary for this program (cuz it never gets to this point) but i have it anyway
ma_engine_uninit(&engine) ;

return 0 ; // This is the most useless return of all time XD

}