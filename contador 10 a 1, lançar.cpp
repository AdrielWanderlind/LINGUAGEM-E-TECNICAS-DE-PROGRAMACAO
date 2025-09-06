#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int i;
	
	for(i=10; i >=1; i--){
		printf("%d \n", i);
	}
	printf("Lançar! ");
}
