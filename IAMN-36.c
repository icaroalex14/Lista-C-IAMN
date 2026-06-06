#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i=1;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-36 - Contar ate 10 com While                        *");
	printf("\n***********************************************************************");
	
	printf("\n");
	
	while(i<=10)
	{
		printf("%d\n",i);
		i++;
	}
	
	return 0;
}
