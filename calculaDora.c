#include <stdio.h>
int main() {
    int op;
    float n1, n2, resultado;
    printf("1-Somar  2-Subtrair  3-Multiplicar  4-Dividir\n");
    scanf_s("%d", &op);
    printf("Digite dois numeros: ");
    scanf_s("%f %f", &n1, &n2);
    if (op == 1)
        resultado = n1 + n2;
    if (op == 2)
        resultado = n1 - n2;
    if (op == 3)
        resultado = n1 * n2;
    if (op == 4)
        resultado = n1 / n2;
    printf("Resultado: %.0f\n", resultado);
    return 0;
}