#ifndef TABLE_H
#define TABLE_H

#include <vector>

class Table {
private:
    std::vector<std::vector<int>> data;
    int rows, cols;
public:
    Table(int r, int c);
    int get_value(int r, int c) const;
    void set_value(int r, int c, int val);
    int n_rows() const;
    int n_cols() const;
    void print() const;
    double average() const;
};

#endif