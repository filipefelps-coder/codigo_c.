#include <stdio.h>
int main(void)
{
    int numero, i, primo = 1;
    printf("me diz um numero marreco: ");
    scanf_s("%d", &numero);
    if (numero < 2)
    {
        primo = 0;
    }
    else
    {
        for (i = 2; i <= numero / i; i++)
        {
            if (numero % i == 0)
            {
                primo = 0;
            }
        }
    }
    if (primo == 1)
    {
       printf("o numero %d e primo rei.\n", numero);    }
   else
   {
        printf("obviamente %d nao e primo seu burro.\n", numero);
    }
    return 0;
}