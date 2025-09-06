#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	float media;
	
	printf("Digite sua média(0 a 10): ");
	scanf("%f",&media);
	
	if (media>=7.0 && media<10.1){
		printf("Aprovado \n");
	} else if (media<4.0 && media>-1) {
		printf("Reprovado \n");
	} else if (media>=4.0 && media<7.0){
		printf("Está em recuperação \n");
	} else {
		printf("Valor inválido \n");
    }
	
	system("Pause");
}
	
