#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    printf("Enter size: ");
    scanf("%d", &n);

    int *a = calloc(n, sizeof(int));
    printf("calloc values: ");
    for(i = 0; i < n; i++) {
        a[i] = i + 1;
        printf("%d ", a[i]);
    }

    free(a);

    a = malloc(n * sizeof(int));
    printf("\nmalloc values: ");
    for(i = 0; i < n; i++) {
        a[i] = (i + 1) * 2;
        printf("%d ", a[i]);
    }

    free(a);
    return 0;
}

