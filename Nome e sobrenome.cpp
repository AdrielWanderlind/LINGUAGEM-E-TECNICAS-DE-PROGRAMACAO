#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <string.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	char saudacao[10]="bom dia, ";
	char nome[40],sobrenome[40];
	
	printf("Digite seu nome: ");
	fgets(nome,40,stdin);
	
	printf("Digite seu sobrenome: ");
	fgets(sobrenome,40,stdin);
	nome[strcspn(nome, "\n")] = '\0';
	
	strcat(nome," ");
	strcat(nome,sobrenome);
	printf("%s %s",saudacao,nome);
	
	system("pause");
}
