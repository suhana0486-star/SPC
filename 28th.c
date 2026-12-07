#include <stdio.h>
int main() {
    char str[100];
    int len = 0;
    printf("Enter a string: ");
    gets(str);          // or use fgets in modern compilers
    while (str[len] != '\0')
        len++;
    printf("Length = %d\n", len);
    return 0;
}