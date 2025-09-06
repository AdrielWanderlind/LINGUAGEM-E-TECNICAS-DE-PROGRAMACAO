#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"pt_BR.UTF-8");
	float nota1,nota2,media;
	printf("Digite sua primeira nota ");
	scanf("%f", &nota1);
	
	printf("Digite sua segunda nota ");
	scanf("%f", &nota2);
	
	media = nota1+nota2/2;
	printf("Sua média é %f", media);

	system("pause");
	return 0;
}
