
#include <iostream>
#include "library/termcolor.hpp"
#include "hpp/voids.hpp"

void error() {
  
  bool errorCode = false ;
  
  std::cout << termcolor::bright_red << "\nFATAL ERROR!!\n\nMIRA OS™ HAS CRASHED (error code:0x0000597)\nFailure: UNKNOWN\nSys Info:\n\nRAM: 2048MB\nCPU: Intel©® PENTIUM™\nBIOS: v1.389\nBrand:MIRA COMPUTER™\n\n(PRESS ENTER)\n\n" << termcolor::reset ; 
  std::cin.get() ;
  errorCode = true ;
  print(errorCode) ;
  return ;
}