#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	char op;
	float r,n1,n2;
	
	printf("Digite o primeiro número inteiro ;\n");
	scanf("%f", &n1);
	
	printf("Escolha um operador aritmético: \n");
	printf(" + -> SOMAR \n - -> SUBTRAIR \n * -> MULTIPLICAR \n / -> Dividir \n");
	scanf(" %c",&op);
	
	printf("Digite o segundo número inteiro: \n");
	scanf("%f", &n2);
	
	switch(op){
		case '+':
		   r=n1+n2;
		   printf("A soma entre %f e %f é: %.2f \n",n1,n2,r);
		   break;
		case '-':
			r=n1-n2;
			printf("A subtração entre %f e %f é %.2f \n",n1,n2,r);
			break;
		case '*':
			r=n1*n2;
			printf("A multiplicação entre %f e %f é %.2f \n",n1,n2,r);
			break;
		case '/':
			r=n1/n2;
			printf("A divisão entre %.2f e %.2f é %.2f \n",n1,n2,r);
			break;
		default:
			printf("Operador inválido! \n");
	}
	return 0;
	system("pause");
}
