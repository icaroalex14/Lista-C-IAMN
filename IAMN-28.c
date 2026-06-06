#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i,soma=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-28 - Soma dos 100 Primeiros Numeros                 *");
	printf("\n***********************************************************************");
	
	for(i=1;i<=100;i++)
	{
		soma=soma+i;
	}
	
	printf("\nA soma dos 100 primeiros numeros naturais e: %d",soma);
	
	return 0;
}
