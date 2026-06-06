#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-32 - Quadrado dos Numeros de 1 a 10                 *");
	printf("\n***********************************************************************");
	
	printf("\nQuadrado dos numeros de 1 a 10:\n\n");
	
	for(i=1;i<=10;i++)
	{
		printf("%d² = %d\n",i,i*i);
	}
	
	return 0;
}
