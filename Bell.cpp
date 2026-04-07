#include "Bell.h"
#include <iostream>

Bell::Bell() : isDing(true) {}

void Bell::sound() {
    if (isDing) std::cout << "ding ";
    else std::cout << "dong ";
    isDing = !isDing; // Переключаем состояние
}