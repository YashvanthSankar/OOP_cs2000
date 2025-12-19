//CS24I1029
//YASHVANTH S

//non-constant pointer to constant data

#include<stdio.h>
#include<stdlib.h>

void main(){
	const int x=3;
	int const* y=&x;
	
	printf("Value of constant data x:%d\n",x);
	printf("Value of constant data x via non constant pointer y:%d\n",*y);
	printf("Address of constant data:%p\n",&x);
	printf("Address of non constant pointer:%p\n",&y);
	
	//we cant change the value of const integer...if we do, we would get the below errors
	
	//x=4;
	//printf("Value of x%d",x);
	//p2.c: In function ‘main’:
	//p2.c:19:10: error: assignment of read-only variable ‘y’
	//   19 |         y=&z;
	//      |  
}
