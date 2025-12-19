#include<stdio.h>
#include "volume.h"
#define pi 3.14

float vSphere(int r){
	return (1.333)*pi*r*r*r;
}

float vCube(int a){
	return a*a*a;
}
