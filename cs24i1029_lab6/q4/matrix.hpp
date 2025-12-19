#ifndef MATRIX_HPP
#define MATRIX_HPP

#include <iostream>
#include <vector>
using namespace std;

class Matrix {
public:
    int n;
    vector<vector<int>> mat;

    Matrix(int size);
    void input();
    void display() const;
    bool isMagicSquare() const;
    void generateMagicSquare();
    void generateLatinSquare();
};

#endif
