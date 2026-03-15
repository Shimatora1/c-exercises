#include <stdio.h>

int main() {

    int numero, horastrabalho;
    double valorhora;
    scanf("%d", &numero);
    scanf("%d", &horastrabalho);
    scanf("%lf", &valorhora);
    double salariototal = (horastrabalho * valorhora);
    printf("NUMBER = %d\n", numero);
    printf("SALARY = U$ %.2f\n",salariototal);
    return 0;
}
