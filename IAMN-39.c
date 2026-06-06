#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-39 - Verificar Numero Positivo                      *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero: ");
	scanf("%d",&n);
	
	while(n<=0)
	{
		printf("\nNumero invalido!");
		printf("\nDigite um numero positivo: ");
		scanf("%d",&n);
	}
	
	printf("\nNumero positivo digitado: %d",n);
	
	return 0;
}
