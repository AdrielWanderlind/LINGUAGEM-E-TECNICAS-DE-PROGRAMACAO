#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	float real,dolar;
	
	printf("Conversor de real para dólar \n-----------------------------\nDigite o valor em real(com vírgula): ");
	scanf("%f",&real);
	
	dolar=real/5.30;
	
	printf("O valor %.2f em dólares é %.2f \n",real,dolar);
	
	system("pause");
}
	
