#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n1,n2,n3,aux;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-19 - Ordem Crescente                                *");
	printf("\n***********************************************************************");
	
	printf("\nDigite o primeiro numero: ");
	scanf("%d",&n1);
	
	printf("Digite o segundo numero: ");
	scanf("%d",&n2);
	
	printf("Digite o terceiro numero: ");
	scanf("%d",&n3);
	
	if(n1>n2)
	{
		aux=n1;
		n1=n2;
		n2=aux;
	}
	
	if(n1>n3)
	{
		aux=n1;
		n1=n3;
		n3=aux;
	}
	
	if(n2>n3)
	{
		aux=n2;
		n2=n3;
		n3=aux;
	}
	
	printf("\nOrdem crescente: %d %d %d",n1,n2,n3);
	
	return 0;
}
