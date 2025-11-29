#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    int n, i;
    printf("Enter max length: ");
    scanf("%d", &n);
    getchar();
    char *s = (char*)malloc(n);
    printf("Enter text: ");
    fgets(s, n, stdin);

    printf("Reverse: ");
    for(i = strlen(s)-1; i >= 0; i--) {
        printf("%c", s[i]);
    }
    free(s);
    return 0;
}

