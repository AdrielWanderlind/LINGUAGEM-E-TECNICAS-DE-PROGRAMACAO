#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int v1,v2,aux;
	
	printf("Digite a primeira variável: ");
	scanf("%d",&v1);
	
	printf("Digite a segunda variável: ");
	scanf("%d",&v2);
	
	aux=v1;
	v1=v2;
	v2=aux;
	
    printf("v1 = %d\n", v1);
    printf("v2 = %d\n", v2);
    
    system("pause");
    
}
