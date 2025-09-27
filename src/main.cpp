#include <iostream>
#include "largest_divisible.h"

int main() {
    int d, b;
    std:: cin >> d >> b;
    std:: cout << find_largest_divisible(d,b) << std::endl;
    return 0;
}