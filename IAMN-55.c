#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n, maior=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-55 - Mostrar o Maior Numero                         *");
	printf("\n***********************************************************************");
	
	do
	{
		printf("\nDigite um numero: ");
		scanf("%d",&n);
		
		if(n>maior)
		{
			maior=n;
		}
		
	}
	while(n>=0);
	
	printf("\nO maior numero digitado foi: %d",maior);
	
	return 0;
}
