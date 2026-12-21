#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
    int idades[10], lugares[10], inicio=0, fim=9;
    for (int i = 0; i < 10; i++) {
        printf("Idade do %dº passageiro : ", i + 1);
        scanf_s("%d", &idades[i]);
    }
    for (int i = 0; i < 10; i++) {
        if (i % 2 == 0) {
            lugares[inicio] = idades[i];
            inicio++;
        }
        else {
            lugares[fim] = idades[i];
            fim--;
        }
    }
    printf("\nIdades ordenadas pelos lugares:\n");
    for (int i = 0; i < 10; i++) {
        printf("Lugar %d: %d anos\n", i + 1, lugares[i]);
    }
    return 0;
}
 
