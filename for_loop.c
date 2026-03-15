#include <stdio.h>

int main() {
    int valor, soma = 0, valor_exibido, valor_maior, valor_menor, contador = 0;
    double media;
    for(valor = 0 ; valor < 10 ; valor++) {
    if (valor == 0) {
        valor_maior = valor;
        valor_menor = valor;
    }
    contador++;
    soma = soma + valor;
    if (valor > valor_maior) {
        valor_maior = valor;
    }
    if (valor < valor_menor) {
        valor_menor = valor;
    }
    valor_exibido = valor;
    printf("%d\n", valor_exibido);
    }
    printf("Menor valor: %d\n", valor_menor);
    printf("Maior valor: %d\n", valor_maior);
    media = soma / (double)contador;
    printf("A media sera: %.2f", media);
    return 0;
}
