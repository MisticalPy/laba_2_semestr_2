#include "Stock.h"

void Stock::Add(int w, int v) {
    boxes.push_back({(int)boxes.size(), w, v, true}); // Серийный номер с нуля
}

int Stock::GetByW(int min_w) {
    int bestIdx = -1;
    for (int i = 0; i < boxes.size(); ++i) {
        if (boxes[i].inStock && boxes[i].w >= min_w) {
            // минималочка подъема
            // тут чекаем если подьемность совпадает, берем ту, что лежала меньше т.е. последнюю
            if (bestIdx == -1 || boxes[i].w < boxes[bestIdx].w ||
               (boxes[i].w == boxes[bestIdx].w && boxes[i].id > boxes[bestIdx].id)) {
                bestIdx = i;
               }
        }
    }
    if (bestIdx != -1) {
        boxes[bestIdx].inStock = false;
        return boxes[bestIdx].id;
    }
    return -1;
}

int Stock::GetByV(int min_v) {
    int bestIdx = -1;
    for (int i = 0; i < boxes.size(); ++i) {
        if (boxes[i].inStock && boxes[i].v >= min_v) {
            if (bestIdx == -1 || boxes[i].v < boxes[bestIdx].v ||
               (boxes[i].v == boxes[bestIdx].v && boxes[i].id > boxes[bestIdx].id)) {
                bestIdx = i;
               }
        }
    }
    if (bestIdx != -1) {
        boxes[bestIdx].inStock = false;
        return boxes[bestIdx].id;
    }
    return -1;
}