#include "matrix.hpp"
#include <iomanip>
#include <algorithm>

Matrix::Matrix(int size) : n(size) {
    mat.resize(n, vector<int>(n, 0));
}

void Matrix::input() {
    cout << "Enter matrix elements (" << n << "x" << n << "):\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> mat[i][j];
}

void Matrix::display() const {
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            cout << setw(4) << mat[i][j];
        cout << endl;
    }
}

bool Matrix::isMagicSquare() const {
    int sum = 0;
    for(int j=0;j<n;j++) sum += mat[0][j];

    for(int i=1;i<n;i++){
        int rowSum = 0;
        for(int j=0;j<n;j++) rowSum += mat[i][j];
        if(rowSum != sum) return false;
    }

    for(int j=0;j<n;j++){
        int colSum = 0;
        for(int i=0;i<n;i++) colSum += mat[i][j];
        if(colSum != sum) return false;
    }

    int diag1=0, diag2=0;
    for(int i=0;i<n;i++){
        diag1 += mat[i][i];
        diag2 += mat[i][n-1-i];
    }
    if(diag1 != sum || diag2 != sum) return false;

    return true;
}

void Matrix::generateMagicSquare() {
    if(n%2 == 0){
        cout << "Magic square generation only implemented for odd size.\n";
        return;
    }

    int i = 0, j = n/2;
    for(int num=1; num<=n*n; num++){
        mat[i][j] = num;
        int newi = (i-1+n)%n;
        int newj = (j+1)%n;
        if(mat[newi][newj]!=0) {
            i = (i+1)%n; // move down if occupied
        } else {
            i = newi;
            j = newj;
        }
    }
}

void Matrix::generateLatinSquare() {
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            mat[i][j] = (i+j)%n + 1;
}
