#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int v1[10], v2[10], v3[20],i = 0;
	for (i = 0; i < 10; i++) 
	{
		printf("Diz o %dº do primeiro vetor\n", i + 1);
		scanf_s("%d", &v1[i]);
		printf("Diz o %dº do segundo vetor\n", i + 1);
		scanf_s("%d", &v2[i]);
	}
	printf("\n");
	for (i = 0; i < 10; i++) 
	{
		v3[i*2]=v1[i];
		v3[i *2+1]=v2[i];
	}
	printf("\nResultados:\n");
	for (i = 0; i < 20; i++)
	{
		printf("%d\n",v3[i]);
	}
}

