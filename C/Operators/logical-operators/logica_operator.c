#include<stdio.h>
int main(){
	int a,b,c;
	a = 78;
	b = 56;
	c = 89;
	
	printf("%d\n", a > b && b < c ); // logical &&
	
	printf("%d\n", a<b || b<c); // logical ||
	
	printf("%d\n", !(a ==78));
	
	return 0;
}
