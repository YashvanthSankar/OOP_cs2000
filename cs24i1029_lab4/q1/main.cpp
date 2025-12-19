#include<bits/stdc++.h>
#include"bubble.hpp"
using namespace std;

int main(){
	Bubble b;
	b.read();
	
	bool (Bubble::*fp)(int, int);
	fp=&Bubble::ascending;
	
	for(int i=0;i<(b.n)-1;i++){
		for(int j=0;j<(b.n)-1;j++){
			if(!(b.*fp)(b.a[j],b.a[j+1]))
			{
				int temp=b.a[j];
				b.a[j]=b.a[j+1];
				b.a[j+1]=temp;
			}
		}
	}
	
	b.display();
	
}
