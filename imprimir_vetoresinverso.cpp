#include <stdio.h>

int main() {
    int arraynum[] = {1, 2, 3, 4, 5};
    int i;
    for (i = 0; i < 5; i++) {
        printf("%d ", arraynum[i]);
    }
    printf("\n");
    for (i = 4 ; i > -1 ; i--)
        printf("%d ", arraynum[i]);
    return 0;
}