#include<bits/stdc++.h>
#include"bubble.hpp"
using namespace std;

bool Bubble::ascending(int b, int c){
	if(b>c) return false;
	return true;
}

void Bubble::read(){
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
}

void Bubble::display(){
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
}
