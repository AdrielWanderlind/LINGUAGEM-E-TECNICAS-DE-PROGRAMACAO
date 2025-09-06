#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL, "PORTUGUESE");
	float nota1,nota2,media;
	printf("Digite sua primeira nota \n");
	scanf("%f", &nota1);
	
	printf("Digite sua segunda nota \n");
	scanf("%f", &nota2);
	
	media = (nota1+nota2)/2;
	printf("Sua média é %.2f ", media);

	system("pause");
}
