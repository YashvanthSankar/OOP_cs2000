#include<bits/stdc++.h>
#include "numpackage.h"

using namespace std;

int main(){
	numPack n;
	
	int a;
	cin>>a;
	cout<<"factorial of "<<a<<"is "<<n.factorial(a)<<endl;
	
	int b;
	cin>>b;
	cout<<"fibonacci of "<<b<<"is "<<n.fibonacci(b)<<endl;
	
	int size;
	cin>>size;
	int c[size];
	for(int i=0;i<size;i++){
		int x;
		cin>>c[i];
	}
	
	cout<<"sum of numbers is "<<n.sum(c,size)<<endl;
	cout<<"sum of squares of numbers is "<<n.sumOfSquares(c,size)<<endl;
	cout<<"sum of cubes of numbers is "<<n.sumOfCubes(c,size)<<endl;
	
	return 0;
}
