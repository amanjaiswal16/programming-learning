// Write a program to calculate a simple interest
// Formula Simple Interest = (Principal * Rate * Time) / 100

/*
- P (Principal) = Total Amount
- R (Rate) = how much intrest per year
- T (Time) = how many Years
- SI = Simple Intrest
*/

#include<stdio.h>

int main(){	

	float simple_interest;
	int principal = 100000;
	int rate = 2;
	int time = 1;
	
	simple_interest = (principal * rate * time) / 100;
	printf("Simple Interest = %.2f\n", simple_interest);

	return 0;
	
}
