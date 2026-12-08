#include <stdio.h>

int main() {
    int num, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    for (; temp != 0; temp /= 10) {
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);

    return 0;
}
