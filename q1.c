#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int *a = (int*)malloc(n * sizeof(int));

    printf("Enter numbers:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Array elements: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    free(a);
    return 0;
}

