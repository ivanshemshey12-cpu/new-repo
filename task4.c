#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, D;

    printf("Enter coefficients a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    D = b*b - 4*a*c;

    printf("Discriminant: %.2lf\n", D);

    return 0;
}