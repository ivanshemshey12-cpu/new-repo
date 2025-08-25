#include <stdio.h>
#include <math.h>

int main() {
    double x;

    printf("Enter value of x: ");
    scanf("%lf", &x);

    // Example: y = sqrt(x) + pow(x, 3) + sin(x)
    double y = sqrt(x) + pow(x, 3) + sin(x);

    printf("Result: %.4lf\n", y);

    return 0;
}