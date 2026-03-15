#include <stdio.h>
int main() {

    int codigopeca1, codigopeca2, quantiapeca1, quantiapeca2;
    double valorunidade1, valorunidade2, valortotal1, valortotal2, valorsomaitens;
    scanf("%d %d %lf", &codigopeca1, &quantiapeca1, &valorunidade1);
    scanf("%d %d %lf", &codigopeca2, &quantiapeca2, &valorunidade2);
    valortotal1 = (quantiapeca1 * valorunidade1);
    valortotal2 = (quantiapeca2 * valorunidade2);
    valorsomaitens = (valortotal1 + valortotal2);
    printf("VALOR A PAGAR: R$ %.2f\n", valorsomaitens);
    return 0;
}
