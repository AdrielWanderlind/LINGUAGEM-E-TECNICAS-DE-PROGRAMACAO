#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	int a,b,c;
	
	printf("Digite o primeiro valor \n");
	scanf("%d",&a);
	
	printf("Digite o segundo valor \n");
	scanf("%d",&b);
	
	printf("Digite o terceiro valor \n");
	scanf("%d",&c);
	
	if(a >= b && a >= c){
	printf("O maior valor é %d \n",a);
	} else if(b >=a && b >=c){
	printf("O maior valor é %d \n",b);
	} else{
	printf("O maior valor é %d \n ",c);
	}
	
	system("pause");
}
