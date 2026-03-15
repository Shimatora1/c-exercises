#include <stdio.h>

int main() {
    int code_menu, item_quantity;
    float hotdog = 1, x_salad = 2, x_bacon = 3, simple_toast = 4, soda = 5, bill;
    scanf("%d %d", &code_menu, &item_quantity);
    switch (code_menu) {
    case 1:
        hotdog = 4.00;
        bill = (hotdog * item_quantity);
        printf("Total: R$ %.2f\n", bill);
        break;
    case 2:
        x_salad = 4.50;
        bill = (x_salad * item_quantity);
        printf("Total: R$ %.2f\n", bill);
        break;
    case 3:
        x_bacon = 5.00;
        bill = (x_bacon * item_quantity);
        printf("Total: R$ %.2f\n", bill);
        break;
    case 4:
        simple_toast = 2.00;
        bill = (simple_toast * item_quantity);
        printf("Total: R$ %.2f\n", bill);
        break;
    case 5:
        soda = 1.50;
        bill = (soda * item_quantity);
        printf("Total: R$ %.2f\n", bill);
        break;
    }
    return 0;
}
