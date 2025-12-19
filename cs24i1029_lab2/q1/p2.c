//CS24I1029
//YASHVANTH S

//constant pointer to non constant data

#include<stdio.h>
#include<stdlib.h>

void main(){
	int x=7;
	int *const y=&x;
	
	printf("Value of non constant data x:%d\n",x);
	printf("Value of non constant data x via constant pointer y:%d\n",*y);
	printf("Address of non constant data:%p\n",&x);
	printf("Address of constant pointer:%p\n",&y);
	
	//we cant change the address the constant pointer pointing to...we get the below error
	
	//int z=9;
	//y=&z;
	//printf("Value of y:%d",*y);
	//p2.c: In function ‘main’:
	//p2.c:19:10: error: assignment of read-only variable ‘y’
	//   19 |         y=&z;
	//      |  
	
}
