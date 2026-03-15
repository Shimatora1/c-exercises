#include <stdio.h>

int main () {
    int numero_inserido, contador, numeros_positivos = 0;
    double media;
    printf("Insira seus numeros:\n");
    for (contador = 0 ; contador < 10 ; contador++) {
        scanf("%d", &numero_inserido);
        if(numero_inserido > 0) {
            numeros_positivos += numero_inserido;
        }
    }
    media = (double)numeros_positivos / contador;
    printf("A media sera: %.2f", media);
    return 0;
}
