#include<bits/stdc++.h>
#include "numpack.h"

using namespace std;

int main(){
	NumPack n;
	
	int (NumPack::*fp)(int)=&NumPack::factorial;//function pointer to factorial fn
	int a;
	cin>>a;
	cout<<"factorial of "<<a<<" is "<<(n.*fp)(a)<<endl;
	
	fp=&NumPack::fibonacci;//function pointer top fibonacci fn
	int b;
	cin>>b;
	cout<<"fibonacci of "<<b<<" is "<<(n.*fp)(b)<<endl;
	
	int size;
	cin>>size;
	int c[size];
	for(int i=0;i<size;i++){
		cin>>c[i];
	}
	
	int (NumPack::*fp2)(int[],int)=&NumPack::sum; //function pointer to sum fn
	cout<<"sum of numbers is "<<(n.*fp2)(c,size)<<endl;
	
	fp2=&NumPack::sumOfSquares;//function pointer to sum of squares fn
	cout<<"sum of squares of numbers is "<<n.sumOfSquares(c,size)<<endl;
	
	fp2=&NumPack::sumOfCubes;//function pointer to sum of cubes fn
	cout<<"sum of cubes of numbers is "<<n.sumOfCubes(c,size)<<endl;
	
	return 0;
}
