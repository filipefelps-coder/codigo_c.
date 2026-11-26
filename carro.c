#include<stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int messi;
	char sei;
	do {
	printf("Diz um numero entre 0 e 2\n");
	scanf_s("%i", &messi);
	char* carros[3] = { "xc90","g-wagon","coupe\n" };
	printf("%s", carros[messi]);
	if (messi < 0 || messi>2)
	    printf("seu burro diz um numero entre 2 e 0");
	else
		printf("Queres sair (s ou n) \n");
		scanf_s("%s", &sei);
	} while (sei != 's');
	return 0;
}