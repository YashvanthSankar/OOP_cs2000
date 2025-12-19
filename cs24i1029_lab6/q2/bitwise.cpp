#include<bits/stdc++.h>
#include<ostream>
#include "bitwise.hpp"
using namespace std;

Bitwise::Bitwise(int x) : x(x){};

int operator&(Bitwise b1,Bitwise b2){
	return (b1.x&b2.x);
}
int operator|(Bitwise b1,Bitwise b2){
	return (b1.x|b2.x);
}
int operator~(Bitwise b){
	return ~(b.x);
}

void Bitwise::display(){
	cout<<x<<endl;
}
