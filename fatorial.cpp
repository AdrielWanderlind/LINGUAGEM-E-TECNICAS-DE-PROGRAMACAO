#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <Windows.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int i,cont,fatorial=1;
	system("color 30");
	
	do {
	printf("Digite um número inteiro não negativo: ");
	scanf("%d", &cont);
	} while(cont <= 0); // Continue fazendo printf enquanto cont for menor ou igual a 01. While sempre antes de if
	
	  if(cont<0){
	    printf("Valor inválido");
	  } else {
	  	for(i=1; i <= cont; i++){
	  		fatorial = fatorial * i;
	  }
	  
      printf("O Fatorial de %d é: %d \n",cont,fatorial);
	}

system("pause");
}


