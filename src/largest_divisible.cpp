#include "largest_divisible.h"

int find_largest_divisible(int divider, int bound){
    return(bound / divider) * divider;
}