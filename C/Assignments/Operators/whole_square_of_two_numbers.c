// Program to calculate (a+b)^2

#include <stdio.h>

int main() {
    int a = 5;
    int b = 5;

    int result = (a * a) + (b * b) + (2 * a * b);

    printf("Square of (a+b) = %d\n", result);

    return 0;
}