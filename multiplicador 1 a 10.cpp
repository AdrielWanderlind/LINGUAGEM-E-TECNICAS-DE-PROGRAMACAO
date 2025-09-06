#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int i,n,tabuada;
	
	printf("Digite um número inteiro \n");
	scanf("%d",&n);
	
	for(i=1; i <= 10; i++){
	
		tabuada = n * i;
		printf("%d x %d = %d \n",n,i,tabuada);
    }
    
return 0;
system("pause");
}
