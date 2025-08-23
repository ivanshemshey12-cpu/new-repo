#include <stdio.h>

int main() {
    double a, b;
    char op;

    printf("Enter expression (example: 5 + 3): ");
    scanf("%lf %c %lf", &a, &op, &b);

    switch(op) {
        case '+':
            printf("Result: %.2lf\n", a + b);
            break;
        case '-':
            printf("Result: %.2lf\n", a - b);
            break;
        case '*':
            printf("Result: %.2lf\n", a * b);
            break;
        case '/':
            if(b != 0)
                printf("Result: %.2lf\n", a / b);
            else
                printf("Error: division by zero!\n");
            break;
        default:
            printf("Unknown operation.\n");
    }
    return 0;
}