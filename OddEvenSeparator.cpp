#include "OddEvenSeparator.h"
#include <iostream>

void OddEvenSeparator::add_number(int number) {
    if (number % 2 == 0) evens.push_back(number);
    else odds.push_back(number);
}

void OddEvenSeparator::even() const {
    std::cout << "Четные: ";
    for (int n : evens) std::cout << n << " ";
    std::cout << std::endl;
}

void OddEvenSeparator::odd() const {
    std::cout << "Нечетные: ";
    for (int n : odds) std::cout << n << " ";
    std::cout << std::endl;
}