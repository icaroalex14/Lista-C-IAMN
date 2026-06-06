#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i=1;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-46 - Contar de 1 a 10 com Do While                  *");
	printf("\n***********************************************************************");
	
	printf("\n");
	
	do
	{
		printf("%d\n",i);
		i++;
	}
	while(i<=10);
	
	return 0;
}
