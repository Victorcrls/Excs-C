#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");

    char* meses[12] = { "Janeiro", "Fevereiro", "Março", "Abril", "Maio", "Junho", "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro" };
    int i;
    float temp_meses[12], soma = 0, media_anual = 0;

    for (i = 0; i < 12; i++) {
        printf("A média da temperatura dos meses %s: ", meses[i]);
        scanf_s("%f", &temp_meses[i]);
        soma = soma + temp_meses[i];
    }
    media_anual = soma / 12;
    printf("\nMédia anual: %.2f\n", media_anual);
    printf("Meses com temperatura acima da média:\n");

    for (i = 0; i < 12; i++) {
        if (temp_meses[i] > media_anual) {
            printf("%s- %.2f\n", meses[i], temp_meses[i]);
        }
    }

    return 0;
}