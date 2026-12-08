#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter b and c: ");
    scanf("%f %f", &b, &c);

    printf("Enter p: ");
    scanf("%f", &p);

    // (i) V = u + at
    V = u + a * t;

    // (ii) S = ut + 1/2 at^2
    S = u * t + 0.5 * a * t * t;

    // (iii) T = 2a + sqrt(b) + 9c
    T = 2 * a + sqrt(b) + 9 * c;

    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);

    printf("\nV = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
