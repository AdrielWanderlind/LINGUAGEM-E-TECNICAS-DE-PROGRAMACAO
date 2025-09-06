#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <Windows.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	float v1,montante;
	int juros,meses;
	system("color 30");
	
	printf("Simulador Financeiro\n------------------------\n");
	printf("Digite um valor inicial: ");
	scanf("%f", &v1);
	
	printf("Digite uma taxa de juros mensal: ");
	scanf("%d",&juros);
	
	printf("Digite o número de meses: ");
	scanf("%d",&meses);
	
	montante=v1;
	
	for (int i = 1; i <= meses; i++) {
        montante += montante * (juros / 100.0);
        printf("Mês %d: R$ %.2f\n", i, montante);
    }

system("pause");
}


