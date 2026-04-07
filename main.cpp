#include <iostream>
#include "Bell.h"
#include "OddEvenSeparator.h"
#include "Table.h"
#include "Complex.h"
#include "Stock.h"
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);

    // Тест таски 1
    std::cout << "--- Задание 1: Bell ---" << std::endl;
    Bell b; b.sound(); b.sound(); b.sound(); std::cout << std::endl;

    // Тест таски 2
    std::cout << "\n--- Задание 2: OddEvenSeparator ---" << std::endl;
    OddEvenSeparator oes;
    int nums[] = {1, 2, 3, 4, 5, 6};
    std::cout << "Входные числа: 1, 2, 3, 4, 5, 6" << std::endl;
    for(int x : nums) oes.add_number(x);
    oes.even(); oes.odd();

    // Тест таски 3
    std::cout << "\n--- Задание 3: Table (2x3) ---" << std::endl;
    Table t(2, 3);
    t.set_value(0, 0, 10); t.set_value(1, 2, 20);
    t.print();
    std::cout << "Среднее: " << t.average() << std::endl;

    // Тест таски 4
    std::cout << "\n--- Задание 4: Complex ---" << std::endl;
    Complex c1(3, 4), c2(1, -2);
    std::cout << "Число 1: "; c1.Print();
    std::cout << "Модуль: " << c1.Abs() << std::endl;
    std::cout << "Сумма: "; c1.Add(c2).Print();

    // Тест таски 5
    std::cout << "\n--- Задание 5: Stock ---" << std::endl;
    Stock s;
    s.Add(10, 100); // ID 0
    s.Add(20, 50);  // ID 1
    std::cout << "Коробка для веса 15: ID " << s.GetByW(15) << std::endl;
    std::cout << "Коробка для веса 15 (повторно): ID " << s.GetByW(15) << " (ожидаем -1)" << std::endl;

    return 0;
}