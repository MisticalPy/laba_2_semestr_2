#ifndef STOCK_H
#define STOCK_H

#include <vector>

struct Box {
    int id;
    int w, v;
    bool inStock;
};

class Stock {
private:
    std::vector<Box> boxes;
public:
    void Add(int w, int v);
    int GetByW(int min_w);
    int GetByV(int min_v);
};

#endif