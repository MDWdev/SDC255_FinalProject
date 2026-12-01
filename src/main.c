#include <stdio.h>

void firstCalculation(int a, int b) {
    int sum = a + b;
    printf("First calculation (%d + %d) = %d\n", a, b, sum);
}

void secondCalculation(int a, int b) {
    int product = a * b;
    printf("Second calculation (%d * %d) = %d\n", a, b, product);
}

int main(void)
{
    puts("Team project is running!");
    return 0;
}