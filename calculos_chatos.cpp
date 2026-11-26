#include <stdio.h>
int main(void)
{
    int v[10];
    int i, e, c = 0, t = 0;
    printf("deiz 10 numeros seu otario:");
    for (i = 0; i < 10; i++)
    {
        scanf_s("%d", &v[i]);
    }
    printf("1 - queres saber quantos numeros tem?");
    printf("\n2 - ou queres somar ?");
    scanf_s("%d", &e);
    i = 0;
    while (i < 10)
    {
        if (v[i] < 0)
        {
            c++;
            t = t + v[i];
        }
        i++;
    }
    switch (e)
    {
    case 1:
        printf("tem %d numeros negativos seu otario.", c);
        break;
    case 2:
        printf("toma essa soma seu burro %d.", t);
        break;
    }
    return 0;
}