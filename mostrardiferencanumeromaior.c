#include <stdio.h>

int main(){
    double numero1, numero2;
    printf("Insira seu primeiro numero: ");
    scanf("%lf", &numero1);
    printf("Insira seu segundo numero: ");
    scanf("%lf", &numero2);
    if (numero1 > numero2) {
        printf("O maior numero foi o primeiro: %.2f", numero1);
    } else {
        printf("O maior numero foi o segundo: %.2f", numero2);
    }
    return 0;
}
