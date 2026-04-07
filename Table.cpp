#include "Table.h"
#include <iostream>
#include <iomanip>

Table::Table(int r, int c) : rows(r), cols(c) {
    data.resize(rows, std::vector<int>(cols, 0)); // Инициализация нулями
}

int Table::get_value(int r, int c) const { return data[r][c]; }

void Table::set_value(int r, int c, int val) { data[r][c] = val; }

int Table::n_rows() const { return rows; }

int Table::n_cols() const { return cols; }

void Table::print() const {
    for (const auto &row: data) {
        for (int val: row) std::cout << std::setw(4) << val << " ";
        std::cout << std::endl;
    }
}

double Table::average() const {
    if (rows == 0 || cols == 0) return 0.0;
    double sum = 0;
    for (const auto &row: data)
        for (int val: row) sum += val;
    return sum / (rows * cols);
}
