#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <string.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	char saudacao[10]="bom dia, ";
	char nome[40];
	
	printf("Digite seu nome: ");
	fgets(nome,40,stdin);
	
	strcat(saudacao,nome);
	printf("%s",saudacao);
	
	system("pause");
}
