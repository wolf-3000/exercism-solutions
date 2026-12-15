#include "leap.h"
#include <string>
namespace leap {
    bool is_leap_year(int year) {
         if (year % 4 == 0 && year % 100 != 0){
             return true; 
         }  
         else if(year % 4 == 0 && year % 100 == 0 && year % 400 == 0){
              return true;
         }   
        else {
            return false;
        }
             
    }
    

// TODO: add your solution here

}  // namespace leap
