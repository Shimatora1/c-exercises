#include <stdio.h>

int main() {
    int loop_while = 1, loop_for, loop_dowhile = 1;
    for(loop_for = 1 ; loop_for <= 100 ; loop_for++) {
        printf("%d\n", loop_for);
    }
    while (loop_while <= 100) {
        printf("%d\n", loop_while);
        loop_while++;
    }
    do {
        printf("%d\n", loop_dowhile);
        loop_dowhile++;
    } while (loop_dowhile <= 100);
}
