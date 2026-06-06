#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,i=1,cont=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-42 - Quantidade de Numeros Impares                  *");
	printf("\n***********************************************************************");
	
	while(i<=10)
	{
		printf("\nDigite o %d numero: ",i);
		scanf("%d",&n);
		
		if(n%2!=0)
		{
			cont++;
		}
		
		i++;
	}
	
	printf("\nQuantidade de numeros impares: %d",cont);
	
	return 0;
}
