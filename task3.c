#include <stdio.h>

int main() {
    char a, b, c;
    int shift;

    printf("Enter three letters (separated by space): ");
    scanf(" %c %c %c", &a, &b, &c);

    printf("Enter shift: ");
    scanf("%d", &shift);

    // Encrypt
    char a_enc = ((a - 'a' + shift) % 26) + 'a';
    char b_enc = ((b - 'a' + shift) % 26) + 'a';
    char c_enc = ((c - 'a' + shift) % 26) + 'a';

    printf("Encrypted letters: %c %c %c\n", a_enc, b_enc, c_enc);

    return 0;
}