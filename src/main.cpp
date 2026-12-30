/*
This is the code for the start of the game tho 
it isn't the actuall full game code see the other
file for more.

All of this is WIP btw this file is gonna have at least 300 lines when finished.

Lore for the Game is still WIP.

(This code is a mess)
*/

// Code Block 1:

#define MINIAUDIO_IMPLEMENTATION
#include "library/miniaudio.h"
#include "library/termcolor.hpp"
#include <iostream>

void trueGame(const std::string& name ) ;

int main() { 
    
    ma_engine engine ;
    ma_engine_init(nullptr, &engine ) ;
    ma_sound sfx1, sfx2 ;
    ma_sound_init_from_file(&engine, "audio/sfx1.wav", 0 , nullptr, nullptr, &sfx1 ) ;
    ma_sound_init_from_file(&engine, "audio/sfx2.mp3", 0 , nullptr, nullptr, &sfx2 ) ;
  
 std::cout <<"\nA game made by: "<< termcolor::magenta << "MASTERZSS\n" << termcolor::reset ; // I wish there was a way to add my logo here like on the MD. 
 std::cout << "v0.0.4\n\n" ;  
 
    char areUsure ; // Only used for Y/N type situations.
    
    const bool dummyBool = true ; // This bool is only used as a value for the while loops.
    
    std::string name ; // This is for player name 
    std::string quizValues ; // This is for the Quiz answers. 

    std::cout << "Welcome!\n\nThis is your complementary introduction system AI!" << termcolor::bright_grey << "\n\n(Note:Press ENTER to continue)\n\n" << termcolor::reset ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ; // Does this play?
    
    while (dummyBool ) {
        std::cout << "What's your name?\n\n" ;
        std::getline(std::cin >> std::ws, name) ;
        ma_sound_start(&sfx1) ;
        std::cout << "\nAre you sure?\n(Y/N)" << termcolor::bright_grey << "\n\n(Note:You can't change it later)\n\n" << termcolor::reset ;
        std::cin >> areUsure ; 
        ma_sound_start(&sfx1) ;
        std::cin.ignore() ;
        
        if (areUsure == 'Y' || areUsure == 'y' ) {
            break ;
       } else if (areUsure != 'Y' && areUsure != 'y' && areUsure != 'N' && areUsure != 'n' ) {
    ma_sound_start(&sfx2) ;
    std::cout << "\nSorry...\n\nThat is NOT an accepted value\n\n" ;
    return 0 ;
      
      }
    }
    
    // Code Block 2:
     
    std::cout << "\nOk!\nYour name is: " << termcolor::bright_green << name << termcolor::reset << "\n\nGood to know now i don't need to call you **USER**!!\nLeaving my eximent...\nI should explain you how this `GAME' works...\n\n" ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    std::cout << "Well it should be very eseay for you to understand!!\nBasically is a Quiz!!\nYou need to awnser some questions!!\n\n" ;

    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    std::cout << "......................\n\n" ;
  
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    std::cout << "Let's start with this Quiz!!!\n\n" ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    while (dummyBool ) {
        std::cout << "\nQuestion 1:\n\nWhat is the capital of the UK?\n\n" ;
        std::cin >> quizValues ;
        ma_sound_start(&sfx1) ;
      
         if (quizValues == "London" || quizValues == "london" ) {
            break ;
        } 

        std::cout << "\nWrong!!\nYou failed on the first question...\nThat's kinda bad actually...\n\nTry Again?\n(Y/N)\n\n" ;
        std::cin >> areUsure ;
        ma_sound_start(&sfx1) ;
        std::cin.ignore() ; // This apparently dosen't work on this case if you make it a multiple letter value.
        
        if (areUsure == 'N' || areUsure == 'n' ) {
            std::cout << "\nOk them!!\n\nYou didn't want to continue!!\n\n" ;
            return 0 ;
        } else if (areUsure != 'Y' && areUsure != 'y' && areUsure != 'N' && areUsure != 'n' ) {
    ma_sound_start(&sfx2) ;
    std::cout << "\nSorry...\n\nThat is NOT an accepted value\n\n" ;
    return 0 ;
      
      }
    }
    
    std::cout << "\nThat looks about right!!\nNow the second question!!\n\n" ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    while (dummyBool ) {
        std::cout << "Question 2:\n\nWhat are the first 3 numbers of PI ?\n\n" ;
        std::cin >> quizValues ;
        ma_sound_start(&sfx1) ;
      
        if (quizValues == "3.14" ) {
            break ;
        }
    
        std::cout << "\nWrong!!\nYou failed on the second question...\nThat's not that bad actually...\n\nTry Again?\n(Y/N)\n\n" ;
        std::cin >> areUsure ;
        ma_sound_start(&sfx1) ;
        std::cin.ignore() ;
        
        if (areUsure == 'N' || areUsure == 'n' ) {
            std::cout << "\nOk them!!\n\nYou didn't want to continue!!\n\n" ;
            return 0 ;
        } else if (areUsure != 'Y' && areUsure != 'y' && areUsure != 'N' && areUsure != 'n' ) {
    ma_sound_start(&sfx2) ;
    std::cout << "\nSorry...\n\nThat is NOT an accepted value\n\n" ;
    return 0 ;
      
      }
    }
    
    std::cout << "\nThat looks about right!!\nNow the third question!!\n\n" ;

    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
  while (dummyBool) {
    std::cout << "\nWhat's the real name of The Rock?\n\n" ;
    std::getline(std::cin >> std::ws, quizValues ) ;
    ma_sound_start(&sfx1) ;
    
    if (quizValues == "Dwayne Johnson" || quizValues == "dwayne johnson" || quizValues == "Dwayne" || quizValues == "dwayne" ) {
      break ;
    }

    std::cout << "\nWrong!!\nYou failed on the third question...\nWell something is something...\n\nTry Again?\n(Y/N)\n\n" ;
    std::cin >> areUsure ;
    ma_sound_start(&sfx1) ;
    std::cin.ignore() ;
    
    if (areUsure == 'N' || areUsure == 'n' ) {
      std::cout << "\nOk them!!\n\nYou didn't want to continue!!\n\n" ;
      return 0 ; 
    } else if (areUsure != 'Y' && areUsure != 'y' && areUsure != 'N' && areUsure != 'n' ) {
    ma_sound_start(&sfx2) ;
    std::cout << "\nSorry...\n\nThat is NOT an accepted value\n\n" ;
    return 0 ;
      
    }
  }
   
    // Code Block 3:  
  
    std::cout << "\nThat looks about right!!\nNow the fourth question!!\n\n" ;
  
    std::cin.get();
    ma_sound_start(&sfx2) ;
  
    std::cout << "Question 4:" << termcolor::red << "\n\nerror\n\n" << termcolor::reset ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    std::cout << "What? What you mean by error?\n\n" ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    std::cout << "Let me check something...\n\n" ;

    std::cin.get() ;
    ma_sound_start(&sfx2) ;
  
    std::cout << "Question 4:" << termcolor::red << "\n\nerror\n\n" << termcolor::reset << "error_log:\nNo valid entry found for 'question_4' on 'questions.txt'\n\n" ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
    
    std::cout << "WHAT?!!!\nTHAT'S IMPOSSIBLE!!!!\nI LITERALLY JUST WROTE THA....\nwait....\nsomething....\nfeels off.....\n\n" ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
    
    std::cout << "Something....\nfells broken....\nSomething....\nI feel corruption...\nAnd that's not suposed to happen...\n\n" ;
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
    
    std::cout << "B3 kArfu11...\n\n" ;
    
    while (dummyBool ) {
    int count = 0 ;
    std::cin.get() ;
    ma_sound_start(&sfx2) ;
    std::cout << termcolor::bright_red << "\nERROR\n" << termcolor::reset ;
    count++ ;
 
    if (count == 15 ) {
    break;      
   }
 }
    
    std::cin.get() ;
    ma_sound_start(&sfx1) ;
  
    std::cout << "\033[2J\033[H" ;
  
  trueGame(name) ; 
        
}