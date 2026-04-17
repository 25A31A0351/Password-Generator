#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int length, i;

    // Characters to use in password
    char chars[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*()";

    int charsLength = sizeof(chars) - 1;

    printf("Enter password length: ");
    scanf("%d", &length);

    // Seed random number generator
    srand(time(0));

    printf("Generated Password: ");

    for(i = 0; i < length; i++) {
        int index = rand() % charsLength;
        printf("%c", chars[index]);
    }

    printf("\n");

    return 0;
}