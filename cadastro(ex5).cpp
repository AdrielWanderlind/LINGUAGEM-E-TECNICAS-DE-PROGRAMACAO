#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	char nome1;
	int idade1;
	float altura1;
	setlocale (LC_ALL,"PORTUGUESE");
	
	printf("Digite seu primeiro nome \n");
	scanf("%s", &nome1);
	
	printf("Digite sua idade \n");
	scanf("%d", &idade1);
	
	printf("Digite sua altura (em metros) \n");
	scanf("%f", &altura1);
	
	printf("Cadastro realizado. Nome: %s, Idade: %d, Altura: %.2f. \n", &nome1, idade1, altura1);
	
	system("pause");
	}
