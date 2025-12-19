#include<bits/stdc++.h>
#include "matrix.hpp"
using namespace std;

int main(){
	matrix m1,m2,m3,m4,m5,m6,m7,m8;
	m1.read();
	m2.read();
	
	
	m3=m1.add(m2);
	cout<<"Addition of two matrices: \n";
	m3.display();
	
	
	m4=m1.subtract(m2);
	cout<<"Subtraction of two matrices: \n";
	m4.display();
	
	m5=m1.multiply(m2);
	cout<<"Multiplication of two matrices: \n";
	m5.display();
	
	m6=m1.transpose();
	cout<<"Transpose of matrix 1: \n";
	m6.display();
	
	m7=m1.inverse();
	cout<<"Inverse of matrix 1: \n";
	m7.display();
	
	float x=m1.determinant();
	cout<<"Determinant of matrix 1: \n"<<x<<endl;

	return 0;
}
