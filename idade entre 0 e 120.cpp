#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <Windows.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int idade=0;
	system("color 30");
	
	do {
	
	printf("Digite sua idade(entre 0 e 120): ");
	scanf("%d",&idade);
	} while (idade<0 || idade>120);

	if (idade==1){
		printf("Você tem %d ano! \n",idade);	
	} else if (idade==0){
		printf("Você nem nasceu ainda \n");
	} else {
		printf("Você tem %d anos! \n",idade);
	}
	
	
	system("Pause");
}
