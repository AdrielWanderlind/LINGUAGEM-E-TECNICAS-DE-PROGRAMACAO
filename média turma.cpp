#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	float nota,media,total;
	int alunos,i;
	
	printf("Digite a quantidade de alunos: \n");
	scanf("%d", &alunos);
	
	for(i=1; i<=alunos; i++){
		printf("Digite a nota do %d.o: \n",i);
		scanf("%f",&nota);
		total=total+nota;
	}
	printf("Quantidade de alunos: %d \n",alunos);
	printf("Total de notas: %.2f \n",total);
	media=total/alunos;
	
	printf("A média da turma é %.2f \n",media);
	
	system("Pause");
}
	
