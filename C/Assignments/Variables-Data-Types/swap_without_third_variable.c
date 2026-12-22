// Swap without 3rd variable

#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;

    printf("Initial values: A = %d & B = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("After swapping: A = %d & B = %d\n", a, b);

    return 0;
}
