#ifndef BITWISE_HPP
#define BITWISE_HPP
#include<bits/stdc++.h>
#include<ostream>
using namespace std;

class Bitwise{
	int x;
	public:
	 	Bitwise(int x=false);
		friend int operator&(Bitwise b1,Bitwise b2);
		friend int operator|(Bitwise b1,Bitwise b2);
		friend int operator~(Bitwise b);
		void display();
};


#endif
