#include<bits/stdc++.h>
#include "matrix.hpp"
using namespace std;

matrix::matrix(){
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			a[i][j]=0;
		}
	}
}

void matrix::read(){
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cin>>a[i][j];
		}
	}
}

matrix matrix::add(matrix m){
	matrix x;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			x.a[i][j]=a[i][j]+m.a[i][j];	
		}
	}
	return x;
}

matrix matrix::subtract(matrix m){
	matrix x;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			x.a[i][j]=a[i][j]-m.a[i][j];
		}
	}
	return x;
}

matrix matrix::multiply(matrix m){
	matrix x;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			x.a[i][j]=(a[i][0]*m.a[0][j])+(a[i][1]*m.a[1][j])+(a[i][2]*m.a[2][j]);
		}
	}
	return x;
}

matrix matrix::transpose(){
	matrix x;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			x.a[i][j]=a[j][i];
		}
	}
	return x;
}

matrix matrix::inverse(){
	matrix x;
	float det=determinant();
	float o=a[0][0], b=a[0][1], c=a[0][2];
    float d=a[1][0], e=a[1][1], f=a[1][2];
    float g=a[2][0], h=a[2][1], i=a[2][2];
    
    x.a[0][0]=(e*i-f*h)/det, x.a[1][0]=-(d*i-f*g)/det, x.a[2][0]=(d*h-e*g)/det;
    x.a[0][1]=-(b*i-c*h)/det, x.a[1][1]=(o*i-c*g)/det, x.a[2][1]=-(o*h-b*g)/det;
    x.a[0][2]=(b*f-c*e)/det, x.a[1][2]=-(o*f-c*d)/det, x.a[2][2]=(o*e-b*d)/det;
    
    return x;
}

float matrix::determinant(){
	float o=a[0][0], b=a[0][1], c=a[0][2];
    float d=a[1][0], e=a[1][1], f=a[1][2];
    float g=a[2][0], h=a[2][1], i=a[2][2];
    
    int det = o*(e*i-f*h)-b*(d*i-f*g)+c*(d*h-e*g);
    
    return det;
}

void matrix::display(){
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<a[i][j];
		}
		cout<<endl;
	}
}


