// Celsius to Fahrenheit
// Formula: F = (C * 9/5) + 32
#include <stdio.h>
int main(){
	float celsius = 40, f;
	
	f = (celsius * 9/5) + 32;
	printf("Converted Fahrenheit Value From Celsius is %.2f", f);
	return 0;
}
