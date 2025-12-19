//CS24I1029
//YASHVANTH S

#include<bits/stdc++.h>
#include "book.h"
using namespace std;

int main(){
	book b;
	
	cout<<"Enter book name:";
	getline(cin, b.name);
	cout<<"Enter book author:";
	getline(cin, b.author);
	
	b.display(b.name, b.author);
}
