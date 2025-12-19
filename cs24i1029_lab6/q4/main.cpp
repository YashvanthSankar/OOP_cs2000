#include "matrix.hpp"
#include <iostream>
using namespace std;

int main() {
    int size;

    cout << "Enter size of matrix: ";
    cin >> size;

    Matrix m(size);

    m.input();
    cout << "Matrix entered:\n";
    m.display();

    if(m.isMagicSquare()) 
        cout << "This is a Magic Square.\n";
    else 
        cout << "This is NOT a Magic Square.\n";

    cout << "\nGenerating Magic Square (odd size only):\n";
    Matrix magic(size);
    magic.generateMagicSquare();
    magic.display();

    cout << "\nGenerating Latin Square:\n";
    Matrix latin(size);
    latin.generateLatinSquare();
    latin.display();

    return 0;
}
