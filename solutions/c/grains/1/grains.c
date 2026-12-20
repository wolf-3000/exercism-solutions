#include "grains.h"

uint64_t square(uint8_t index){
    uint64_t g = 0;
    for (uint64_t i = 0;i < index; i++){
        if (i == 0){// check for first square
            g = (g + 1);
        }else if (i > 0){// after first square double prev_grains
            g = (g*2);
        }
    }
    return g;
}

uint64_t total(void){
    uint64_t total = 0;
    for (uint8_t i = 1; i < 65; i++){
        total += square(i);
    }
    return total;
}