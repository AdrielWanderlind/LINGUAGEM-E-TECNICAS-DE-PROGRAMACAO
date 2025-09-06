#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int n50=0,n20=0,n10=0,n5=0,n2=0,n1=0,troco;
	system("color 30");
	
	do {
	printf("Digite um valor inteiro positivo: ");
	scanf("%f",&troco); 
		} while(troco<=0); 

	while (troco > 0) {
		if(troco>=50){
			troco -= 50;
			n50++;
			printf("Você receberá 50 reais de troco\n");
		} else if(troco>=20){
			troco -= 20;
			n20++;
			printf("Você receberá 20 reais de troco\n");
		} else if(troco>=10){
			troco -=10;
			n10++;
			printf("Você receberá 10 reais de troco\n");
		} else if(troco>=5){
			troco -=5;
			n5++;
			printf("Você receberá 5 reais de troco\n");
		} else if(troco>=2){
			troco -=2;
			n2++;
			printf("Você receberá 2 reais de troco\n");
		} else {
			printf("Você receberá 1 real de troco\n");
		}
	}
	
	system("Pause");
}
	
