#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,soma=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-52 - Soma ate Multiplo de 10                        *");
	printf("\n***********************************************************************");
	
	do
	{
		printf("\nDigite um numero: ");
		scanf("%d",&n);
		
		soma=soma+n;
	}
	while(n%10!=0);
	
	printf("\nA soma dos numeros digitados e: %d",soma);
	
	return 0;
}
