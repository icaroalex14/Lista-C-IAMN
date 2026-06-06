#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,i,fat=1;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-30 - Fatorial de um Numero                          *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero: ");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		fat=fat*i;
	}
	
	printf("\nO fatorial de %d e %d",n,fat);
	
	return 0;
}
