#include<bits/stdc++.h>
#include "arithmetic.hpp"
using namespace std;

int main(){
	float x,y;
	cout<<"Enter two numbers:";
	cin>>x>>y;
	Arithmetic a1(x),a2(y);
	
	//addition
	Arithmetic a3=a1+a2;
	cout<<"x+y=";
	a3.display();
	cout<<"\n";
	
	//subtraction
	a3=a1-a2;
	cout<<"x-y=";
	a3.display();
	cout<<"\n";
	
	//mulitplication
	a3=a1*a2;
	cout<<"x*y=";
	a3.display();
	cout<<"\n";
	
	//division 
	a3=a1/a2;
	cout<<"x/y=";
	a3.display();
	cout<<"\n";
	
	
	return 0;
}
