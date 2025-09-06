#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int i,limite;
	float soma=0;
	
	printf("Digite um número limite \n");
	scanf("%d",&limite);
	
	for(i=2; i <= limite; i=i+2){
		soma = soma + i;
    }
    printf("A soma de todos os números pares dentro do intervalo definido é %.2f \n",soma);
    
return 0;
system("pause");
}
