//CS24I1029
//YASHVANTH S

//constant pointer to constant data

#include<stdio.h>
#include<stdlib.h>

void main(){
	const int x=10;
	int const* const y=&x;
	
	printf("Value of constant data x:%d\n",x);
	printf("Value of constant data x via constant pointer y:%d\n",*y);
	printf("Address of constant data:%p\n",&x);
	printf("Address of constant pointer:%p\n",&y);
	
	//we cant change the address to where the constant pointer should point to..if we do, we get below errors
	
	//int z=8;
	//y=&z;
	//printf("Value the y pointer pointing to:%d",*y);
	//p4.c: In function ‘main’:
	//p4.c:19:10: error: assignment of read-only variable ‘y’
	//   19 |         y=&z;
	//      |     
	
	//we cant change the value of const integer...if we do, we would get the below errors
	
	//x=4;
	//printf("Value of x%d",x);
	//p2.c: In function ‘main’:
	//p2.c:19:10: error: assignment of read-only variable ‘y’
	//   19 |         y=&z;
	//      |  
}
