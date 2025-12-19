#include<bits/stdc++.h>
#include "shapes.h"
using namespace std;

int main(){
	circle c;
	rectangle r;
	square s;
	
	cout<<"Enter radius of circle:";
	cin>>c.r;
	
	cout<<"Enter length of rectangle:";
	cin>>r.l;
	cout<<"Enter breadth of rectangle:";
	cin>>r.b;
	
	cout<<"Enter side length of square:";
	cin>>s.a;
	
	cout<<"Area of circle: "<<c.area(c.r)<<endl;
	cout<<"Perimeter of circle: "<<c.perimeter(c.r)<<endl;
	cout<<"Area of rectangle: "<<r.area(r.l,r.b)<<endl;
	cout<<"Perimeter of rectangle: "<<r.perimeter(r.l,r.b)<<endl;
	cout<<"Area of square: "<<s.area(s.a)<<endl;
	cout<<"Perimeter of square: "<<s.perimeter(s.a)<<endl;

	return 0;
}
