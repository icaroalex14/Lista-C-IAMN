#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-50 - Numero Positivo Obrigatorio                    *");
	printf("\n***********************************************************************");
	
	do
	{
		printf("\nDigite um numero positivo: ");
		scanf("%d",&n);
		
		if(n<=0)
		{
			printf("\nNumero invalido!\n");
		}
		
	}
	while(n<=0);
	
	printf("\nNumero aceito: %d",n);
	
	return 0;
}
