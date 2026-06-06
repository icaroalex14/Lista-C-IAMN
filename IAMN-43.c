#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i=1,soma=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-43 - Soma dos Pares entre 1 e 100                   *");
	printf("\n***********************************************************************");
	
	while(i<=100)
	{
		if(i%2==0)
		{
			soma=soma+i;
		}
		
		i++;
	}
	
	printf("\nA soma dos numeros pares entre 1 e 100 e: %d",soma);
	
	return 0;
}
