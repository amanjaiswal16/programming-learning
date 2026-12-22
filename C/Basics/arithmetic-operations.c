#include<stdio.h>
int main(){
	float a = 10, b = 15 ,c;
	
	c = a + b;
	
	printf("Addition of A + B = %.2f\n", c);
	
	c = b - a;
	
	printf("Subtraction of B - A is = %.2f\n", c);
	
	c = a*b;
	
	printf("Multiplaction of A x B is = %.2f\n", c);
	
	c = b/a;
	
	printf("Division of B / B is = %.2f\n", c);
	
	
	return 0;
}
