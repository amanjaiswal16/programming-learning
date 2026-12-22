// Reverse 3 digits number
#include<stdio.h>
int main(){
	
	int number = 236;
	int n1,n2,n3;
	int reverse, reminder;
	
	
	n1 = number % 10; // %  modules will give last digit always / now we have 3
	
	number = number/10; // it will always remove last digit now we have 12 in number
	
	n2 = number % 10; // now we have 2 number in n2
	
	number = number / 10; // now it will remove 2 from the 12 number
	
	n3 = number;
	
	
	reverse = n1*100 + n2*10+n3*1;
	printf("Reversed Number is %d\n", reverse);
	printf("Reversed Number is %d%d%d\n", n1,n2,n3);
	
	printf("n1 value %d\n", n1);
	printf("n2 value %d\n", n2);
	printf("n3 value %d\n", n3);
	
	
	return 0;
}
