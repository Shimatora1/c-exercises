#include <stdio.h>

int main() {
    float salary, new_salary, increase;
    float percentage[] = {0.15, 0.12, 0.10, 0.07, 0.04};
    int position;
    scanf("%f", &salary);
    if (salary <= 400) {
        position = 0;
    }
    else if (salary > 400 && salary <= 800) {
        position = 1;
    }
    else if (salary > 800 && salary <= 1200) {
        position = 2;
    }
    else if (salary > 1200 && salary <= 2000) {
        position = 3;
    }
    else if (salary > 2000) {
        position = 4;
    }
    increase = (salary * percentage[position]);
    new_salary = (salary + increase);
    printf("Novo salario: %.2f\n", new_salary);
    printf("Reajuste ganho: %.2f\n", increase);
    printf("Em percentual: %.0f %%\n", percentage[position] * 100);
    return 0;
}
