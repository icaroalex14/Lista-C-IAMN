#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-54 - Validar Numero entre 1 e 5                     *");
	printf("\n***********************************************************************");
	
	do
	{
		printf("\nDigite um numero entre 1 e 5: ");
		scanf("%d",&n);
		
		if(n<1 || n>5)
		{
			printf("\nNumero invalido!\n");
		}
		
	}
	while(n<1 || n>5);
	
	printf("\nNumero valido: %d",n);
	
	return 0;
}
