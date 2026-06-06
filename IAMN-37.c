#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,soma=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-37 - Soma de Numeros ate Digitar Zero               *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero (0 para sair): ");
	scanf("%d",&n);
	
	while(n!=0)
	{
		soma=soma+n;
		
		printf("Digite um numero (0 para sair): ");
		scanf("%d",&n);
	}
	
	printf("\nA soma dos numeros digitados e: %d",soma);
	
	return 0;
}
