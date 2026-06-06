#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,cont=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-44 - Contar Digitos de um Numero                    *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero positivo: ");
	scanf("%d",&n);
	
	while(n>0)
	{
		cont++;
		n=n/10;
	}
	
	printf("\nQuantidade de digitos: %d",cont);
	
	return 0;
}
