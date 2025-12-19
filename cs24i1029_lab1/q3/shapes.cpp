#include<bits/stdc++.h>
#include "shapes.h"
using namespace std;
#define pi 3.14

float circle::area(int r){
	return pi*r*r;
}

float circle::perimeter(int r){
	return 2*pi*r;
}

int rectangle::area(int l, int b){
 	return l*b;
}

int rectangle::perimeter(int l, int b){
	return 2*(l+b);
}

int square::area(int a){
	return a*a;
}

int square::perimeter(int a){
	return 4*a;
}
