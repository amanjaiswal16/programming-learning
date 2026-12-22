// swap 2 numbers with using 3rd variable
#include<stdio.h>
int main(){
	int a = 10;
	int b = 15;
	int c;
	
	printf("The Value of a is %d and b is %d \n", a,b);
	
	c = a; // 10
	a = b; // 15
	b = c; // 10
	
	printf("After swapping: a = %d and b = %d\n", a, b);	
	
	return 0;
}
