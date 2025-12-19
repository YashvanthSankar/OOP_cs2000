#include<bits/stdc++.h>
#include "numpackage.h"

using namespace std;

int numPack::factorial(int n){
	if(n==0||n==1) return 1;
	return n*factorial(n-1);
}

int numPack::fibonacci(int n){
	if(n<=1) return 1;
	return (fibonacci(n-1)+fibonacci(n-2));
}

int numPack::sum(int a[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		sum+=a[i];
	}
	return sum;
}

int numPack::sumOfSquares(int a[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		sum+=a[i]*a[i];
	}
	return sum;
}

int numPack::sumOfCubes(int a[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		sum+=a[i]*a[i]*a[i];
	}
	return sum;
}
		
	
