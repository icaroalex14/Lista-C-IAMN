#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-21 - Numero Positivo ou Negativo                    *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero: ");
	scanf("%d",&n);
	
	if(n>0)
	{
		printf("\nO numero e positivo.");
	}
	else if(n<0)
	{
		printf("\nO numero e negativo.");
	}
	else
	{
		printf("\nO numero e zero.");
	}
	
	return 0;
}
