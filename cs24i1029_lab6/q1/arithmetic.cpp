#include "arithmetic.hpp"
#include<bits/stdc++.h>
using namespace std;

Arithmetic::Arithmetic(float x):x(x){};

float Arithmetic::operator+(Arithmetic a){
	return x+a.x;
}
float Arithmetic::operator-(Arithmetic a){
	return x-a.x;
}
float Arithmetic::operator*(Arithmetic a){
	return x*a.x;
}
float Arithmetic::operator/(Arithmetic a){
	return x/a.x;
}
void Arithmetic::display(){
	cout<<x<<endl;
}
