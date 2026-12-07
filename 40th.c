#include <stdio.h>
#include <math.h>
int main() {
    long bin;
    int dec = 0, i = 0, rem;
    printf("Enter a binary number: ");
    scanf("%ld", &bin);
    while (bin != 0) {
        rem = bin % 10;
        dec += rem * pow(2, i);
        bin /= 10;
        i++;
    }
    printf("Decimal = %d\n", dec);
    return 0;
}