#include <stdio.h>
#include <string.h>
#include <ctype.h>

int pal(char s[], int l, int r) {
    if(l >= r) return 1;
    if(tolower(s[l]) != tolower(s[r])) return 0;
    return pal(s, l + 1, r - 1);
}

int main() {
    char s[100];
    printf("Enter string: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';

    if(pal(s, 0, strlen(s) - 1))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}

