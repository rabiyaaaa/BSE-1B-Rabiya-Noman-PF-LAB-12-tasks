#include <stdio.h>

int dig(int x) {
    if(x < 10) return x;
    int s = 0;
    while(x > 0) {
        s += x % 10;
        x /= 10;
    }
    return dig(s);
}

int main() {
    int x;
    printf("Enter number: ");
    scanf("%d", &x);

    printf("Digital Root: %d", dig(x));
    return 0;
}

