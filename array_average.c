#include <stdio.h>
#include <stdlib.h>

int main() {
    int array_value[] = {1,2,15,15,17,11,12,17,17,14,13,15,6,11,8,7};
    int i, average = 0, average2 = 0;

    for (i = 0; i < 16; i++) {
        average = array_value[i] + average;
    }
    average2 = average / 16;
    printf("%d", average2);
    return 0;

}