// write a C program to check  number is negative or positive?

#include<stdio.h>
int main(){
	int num = 0;
	
	printf("enter the no\n");
	
	scanf("%d",&num);
	
	(num > 0)? printf("Positive") : printf("Negative");
	
	return 0;
}
