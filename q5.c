#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char x[100], y[100];

    printf("Enter first string: ");
    fgets(x, 100, stdin);
    printf("Enter second string: ");
    fgets(y, 100, stdin);

    x[strcspn(x, "\n")] = '\0';
    y[strcspn(y, "\n")] = '\0';

    int len = strlen(x) + strlen(y) + 1;
    char *z = malloc(len);

    strcpy(z, x);
    strcat(z, y);

    printf("Concatenated: %s", z);

    free(z);
    return 0;
}

