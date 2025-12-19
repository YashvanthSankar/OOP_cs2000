#include<stdio.h>
#include "rect.h"

void main(){
	int l,b;
	printf("Enter Length:");
	scanf("%d",&l);
	printf("Enter Breadth:");
	scanf("%d",&b);
	
	int a=area(l,b);
	printf("Area of rectangle:%d\n",a);
	
	int p=perimeter(l,b);
	printf("Perimeter of rectangle:%d\n",p);
}
