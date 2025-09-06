#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <Windows.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int senha_sec=1234,senha,contador=0;
	system("color 30");
	
	do {
		printf("Digite sua senha numérica(inteiro): ");
		scanf("%d",&senha);
		contador++;
		
			if (senha!=senha_sec) {
				if(contador >3 ){
					break;  // interrompe o laço
				} else
				printf("Senha incorreta! Digite novamente \n");
				}
	} while (senha_sec!=senha);
	
	if (contador>3){
		printf("Número máximo de tentativas! \n");
	} else {
	printf("Acesso liberado! \n");	
	}
	
	system("pause");
}
