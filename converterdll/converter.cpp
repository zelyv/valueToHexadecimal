#include "converter.h"
#include <iostream>
#include <limits>
#include <string>
using namespace std;

string convertToHex(long long val){
    string hex = "";
    char chars[] = "0123456789ABCDEF";
    
    if(val >= std::numeric_limits<long long>::max()){
           cerr << "Number too big. Exit code 1.\n";
           return hex;
           }
           
    if(val < 0){
           val *= -1;
           
           } 
         
    if(val == 0){
           hex = "0";
           }     
    
    while (val > 0){
          int residuo = val % 16;
          hex = chars[residuo] + hex;        
          val /= 16;
          }
          
    return hex;
    };

