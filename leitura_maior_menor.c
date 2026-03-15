#include <stdio.h>

int main () {
    int numero, maior_numero = 0, menor_numero = 0, contador;
    printf("Insira dez numeros:\n");
    for (contador = 0 ; contador < 10 ; contador++) {
            scanf("%d", &numero);
            if (contador == 0) {
                maior_numero = numero;
                menor_numero = numero;
            } else if (numero > maior_numero) {
            maior_numero = numero;
            } else if (numero < menor_numero) {
            menor_numero = numero;
            }
    }
    printf("Maior numero: %d\nMenor numero: %d\n", maior_numero, menor_numero);
    return 0;

}
