#include<bits/stdc++.h>
using namespace std;

int z=0;

void example(){
	auto x=0;//auto test
	cout<<"auto variable:"<<x<<endl<<endl;;
}

void increment(){
	static int count=0;//static test
	int count2=0;
	count++;
	count2++;
	cout<<count<<" "<<count2<<endl;
}

class Number{
	public:
		mutable int i;
		Number():i(6){};
};

int main(){
	example();
	//removing below comments will throw error because auto variable's scope is only the block its declared in and cant be accessed outside
	//cout<<x;
	
	//register int y=5; //register test
	//cout<<y;
	cout<<"register storage class is deprecated after release of c++17"<<endl<<endl;
	
	int t=5;
	cout<<"w static | w/o static"<<endl;
	while(t--){
		increment();
	}
	cout<<endl;
	
	extern int z;//extern test
	cout<<"external int:"<<z<<endl<<endl;;
	//in extern storage class, you cant change the value, you can just access it
	
	const Number n;//mutable
	//n.i=7; //generally you cant access a variable inside a constant object
	cout<<"changing mutable variable of a constant object"<<endl;
	cout<<"before: "<<n.i<<endl;
	n.i=8;
	cout<<"after: "<<n.i<<endl;
	
	return 0;
}
