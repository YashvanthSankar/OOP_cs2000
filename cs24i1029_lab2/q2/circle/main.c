#include<stdio.h>
#include "circle.h"

void main(){
	int r;
	
	printf("Enter radius of circle:");
	scanf("%d",&r);
	
	float a=area(r);
	float p=circumference(r);
	
	printf("Area of circle: %f\n",a);
	printf("Circumference of circle: %f\n", p);
}
