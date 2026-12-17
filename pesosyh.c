#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	int i, peso[10], menu, pesoumapessoa, total = 0, umapessoa;
	float altura[10], alturaumapessoa, IMC_uma_pessoa, IMCtds, media, soma = 0;

	do {
		printf("\n1- Digitar altura e peso de 10 pessoas(0 to 9)\n");
		printf("2- Calcular IMC de um dos utilizadores\n");
		printf("3- Calcular a média dos IMC\n");
		printf("0- Sair\n");
		scanf_s("%d", &menu);

		switch (menu) {

		case 1:
			for (i = 0; i < 2; i++) {
				printf("Pessoa %d\nAltura(m): ", i);
				scanf_s("%f", &altura[i]);
				printf("Peso(kg): ");
				scanf_s("%d", &peso[i]);
			}
			total = 1;
			break;

		case 2:
			if (total == 0) {
				printf("Nothing here yet dumbahhh!.... Use option 1 before this.\n");
			}
			else {
				printf("Qual é a pessoa de quem queres calcular o IMC (CAUTION IT'S 0 TO 9): ");
				scanf_s("%d", &umapessoa);

				IMC_uma_pessoa = peso[umapessoa] / (altura[umapessoa] * altura[umapessoa]);
				printf("O IMC dessa pessoa é %.2f\n", IMC_uma_pessoa);
			}
			break;

		case 3:
			if (total == 0) {
				printf("Nothing here yet dumbahhh!.... Use option 1 before this.\n");
			}
			else {
				soma = 0;
				for (i = 0; i < 10; i++) {
					IMCtds = peso[i] / (altura[i] * altura[i]);
					soma = soma + IMCtds;
				}
				media = soma / 2;
				printf("A média dos IMC de todas as pessoas é %.2f\n", media);
			}
			break;

		case 0:
			printf("BYEEEE\n");
			break;

		default:
			printf("Opcao invalida\n");
			break;
		}
	} while (menu != 0);

	return 0;
}