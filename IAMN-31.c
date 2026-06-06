#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-31 - Contagem Regressiva                            *");
	printf("\n***********************************************************************");
	
	printf("\nContagem regressiva:\n\n");
	
	for(i=10;i>=1;i--)
	{
		printf("%d\n",i);
	}
	
	return 0;
}
