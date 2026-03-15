#include <stdio.h>
#include <math.h>

int main() {
    double numero;
    printf("Insira o primeiro numero: ");
    scanf("%lf", &numero);
    if (numero >= 0) {
        double raiz_quadrada = sqrt(numero);
        printf("A raiz quadrada de %.2f e: %.2f\n", numero, raiz_quadrada);
    } else {
        printf("O numero inserido foi invalido\n");
    }
    return 0;
}
