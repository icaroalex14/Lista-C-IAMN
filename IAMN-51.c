#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i=10;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-51 - Contagem Regressiva com Do While               *");
	printf("\n***********************************************************************");
	
	printf("\nContagem regressiva:\n\n");
	
	do
	{
		printf("%d\n",i);
		i--;
	}
	while(i>=1);
	
	return 0;
}
