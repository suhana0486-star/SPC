#include <stdio.h>
#include <math.h>
int main() {
    int n, original, sum = 0, digits = 0, temp;
    printf("Enter a number: ");
    scanf("%d", &n);
    original = n;
    temp = n;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0) {
        int d = temp % 10;
        sum += pow(d, digits);
        temp /= 10;
    }
    if (sum == original)
        printf("Armstrong Number\n");
    else
        printf("Not Armstrong\n");
    return 0;
}