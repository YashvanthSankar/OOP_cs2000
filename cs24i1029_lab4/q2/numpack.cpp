#include<bits/stdc++.h>
#include "numpack.h"

using namespace std;

int NumPack::factorial(int n){
	if(n==0||n==1) return 1;
	return n*factorial(n-1);
}

int NumPack::fibonacci(int n){
	if(n<=1) return n;
	return (fibonacci(n-1)+fibonacci(n-2));
}

int NumPack::sum(int a[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		sum+=a[i];
	}
	return sum;
}

int NumPack::sumOfSquares(int a[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		sum+=a[i]*a[i];
	}
	return sum;
}

int NumPack::sumOfCubes(int a[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		sum+=a[i]*a[i]*a[i];
	}
	return sum;
}
		
	
