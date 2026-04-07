#ifndef BELL_H
#define BELL_H

class Bell {
private:
    bool isDing; // тут состояния для динга и донга
public:
    Bell();
    void sound(); // печатает динг/донг
};

#endif