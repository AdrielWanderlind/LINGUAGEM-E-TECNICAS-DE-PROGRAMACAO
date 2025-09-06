#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <Windows.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	float v1;
	system("color 30");
	
	printf("Simulador Financeiro\n------------------------------\n");
	printf("Digite um valor inicial: ");
	scanf("%f", &v1);

system("pause");
}


