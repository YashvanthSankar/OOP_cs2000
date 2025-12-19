#include<bits/stdc++.h>
#include<ostream>
#include "bitwise.hpp"
using namespace std;

int main(){
	int x,y;
	cin>>x>>y;
	Bitwise b1(x),b2(y);
	
	cout<<"x&y= ";
	Bitwise b3=b1&b2;
	b3.display();
	
	cout<<"x|y= ";
	b3=b1|b2;
	b3.display();
	
	cout<<"~x= ";
	b3=~b1;
	b3.display();
	
	cout<<"~y= ";
	b3=~b2;
	b3.display(); 
	
	
	return 0;
}
