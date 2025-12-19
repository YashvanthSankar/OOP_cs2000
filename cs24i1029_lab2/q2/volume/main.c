#include<stdio.h>
#include "volume.h"

void main(){
	int r,a;
	printf("Enter radius of circle:");
	scanf("%d",&r);
	printf("Enter side length of cube:");
	scanf("%d",&a);
	
	float vS=vSphere(r);
	float vC=vCube(a);
	
	printf("Volume of sphere: %f\n",vS);
	printf("Volume of cube: %f\n",vC);
}
