#include <stdio.h>

int main() {
double n = 3.14159;
double raio;

    printf("Escreva o valor do raio\n");
    scanf("%lf", &raio);

    double area = (n * (raio * raio));

    printf("A= %.4f\n", area);
    return 0;
}
