#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int op;
	
	printf("*Sistema de agendamento médico* \n");
	printf(" 1. Clínico geral \n 2. Cardiologia \n 3. Dermatologia \n 4. Ortopedia \n");
	scanf(" %d", &op);
	
	switch(op){
		case 1: // caso 1 , printf
		   printf("Agendamento confirmado para %d: clínico geral \n", op);
		   break;
		case 2:
			printf("Agendamento confirmado para %d: cardiologia \n", op);
			break;
		case 3:
			printf("Agendamento confirmado para %d: dermatologia \n", op);
			break;
		case 4:
			printf("Agendamento confirmado para %d: ortopedia \n", op);
			break;
		default: // caso nenhuma das opções acima, então:
			printf("Digite o número correto! \n");
	}
	return 0;
	system("pause");
}
