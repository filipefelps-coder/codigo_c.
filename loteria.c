#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int chave[5], aposta[5], i, j, acertos = 0, aux;
    srand(time(NULL));
    for (i = 0; i < 5; i++) {
        chave[i] = rand() % 50 + 1;
        do {
            printf("Numero %d (de 1 a 50): ", i + 1);
            scanf_s("%d", &aposta[i]);
        } while (aposta[i] < 1 || aposta[i] > 50);
    }
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 5; j++) {
            if (chave[i] > chave[j]) {
                aux = chave[i];
                chave[i] = chave[j];
                chave[j] = aux;
            }
        }
        for (j = 0; j < 5; j++) {
            if (aposta[i] == chave[j]) acertos++;
        }
    }
    printf("\nChave: ");
    for (i = 0; i < 5; i++) printf("%d ", chave[i]);
    printf("\nAcertos: %d\n", acertos);
    if (acertos == 5) printf("bravo, ganhaste 1 milhão de bitcoins uhul\n");
    return 0;
}