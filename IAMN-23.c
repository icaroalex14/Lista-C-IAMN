#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n1,n2;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-23 - Maior de Dois Numeros                          *");
	printf("\n***********************************************************************");
	
	printf("\nDigite o primeiro numero: ");
	scanf("%d",&n1);
	
	printf("Digite o segundo numero: ");
	scanf("%d",&n2);
	
	if(n1>n2)
	{
		printf("\nO maior numero e %d.",n1);
	}
	else if(n2>n1)
	{
		printf("\nO maior numero e %d.",n2);
	}
	else
	{
		printf("\nOs numeros sao iguais.");
	}
	
	return 0;
}
