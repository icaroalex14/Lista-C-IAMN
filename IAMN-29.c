#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-29 - Numeros Pares de 0 a 50                        *");
	printf("\n***********************************************************************");
	
	printf("\nNumeros pares de 0 a 50:\n\n");
	
	for(i=0;i<=50;i++)
	{
		if(i%2==0)
		{
			printf("%d\n",i);
		}
	}
	
	return 0;
}
