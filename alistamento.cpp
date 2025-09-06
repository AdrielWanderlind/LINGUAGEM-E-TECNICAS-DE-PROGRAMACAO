#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	char sexo;
	int idade;
	
	printf("Digite seu sexo(M ou F): \n");
	scanf(" %c",&sexo);
	
	printf("Digite sua idade \n");
	scanf("%d",&idade);
	
	if((sexo == 'M'||sexo == 'm') && idade>=18){  // == realiza uma comparação verdadeiro/falso, && é AND
		printf("Seu alistamento é obrigatório \n");
	}else{
		printf("Dispensado ");
	}
	
	return 0;
	system("pause");
}
