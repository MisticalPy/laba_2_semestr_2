#ifndef ODDEVENSEPARATOR_H
#define ODDEVENSEPARATOR_H

#include <vector>

class OddEvenSeparator {
private:
    std::vector<int> evens;
    std::vector<int> odds;
public:
    void add_number(int number);
    // тут печатаю чет/нечет
    void even() const;
    void odd() const;
};

#endif