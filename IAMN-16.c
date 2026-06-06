#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                      *");
	printf("\n* Programa IAMN-16 - Multiplo de 3 e/ou 5                             *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero: ");
	scanf("%d",&n);
	
	if(n%3==0 && n%5==0)
	{
		printf("\nO numero e multiplo de 3 e de 5.");
	}
	else if(n%3==0)
	{
		printf("\nO numero e multiplo de 3.");
	}
	else if(n%5==0)
	{
		printf("\nO numero e multiplo de 5.");
	}
	else
	{
		printf("\nO numero nao e multiplo de 3 nem de 5.");
	}
	
	return 0;
}
