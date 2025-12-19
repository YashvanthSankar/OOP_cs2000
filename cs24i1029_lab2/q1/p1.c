//CS24I1029
//YASHVANTH S

//non constant pointer to non constant data

#include<stdio.h>
#include<stdlib.h>

void main(){
	int x=4;
	int* y=&x;
	
	printf("Value of non constant data x:%d\n",x);
	printf("Value of non constant data x via non constant pointer y:%d\n",*y);
	printf("Address of non constant data x:%p\n",&x);
	printf("Address of non constant pointer x:%p\n",&y);
	
	//changing value of both pointer and data tos show that it works
	int z=3;
	y=&z;
	
	printf("Value of non constant data z:%d\n",z);
	printf("Value of non constant data z via non constant pointer y:%d\n",*y);
	printf("Address of non constant data z:%p\n",&z);
	printf("Address of non constant pointer cz:%p\n",&y);
	
}
