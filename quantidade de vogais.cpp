#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	char p[100];
	int i=0,vogal=0;
	
	printf("Digite uma palavra: ");
	scanf(" %s",&p);
	
	for (i=0; p[i] != '\0' ; i++) {
		if (p[i]=='a' ||
			p[i]=='e' ||
			p[i]=='i' ||
			p[i]=='o' ||
			p[i]=='u' ) {
				vogal++;
			}
	}
	printf("A palavra \"%s\" possui %d vogais.\n", p, vogal);
	
	system("Pause");
}
