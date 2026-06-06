#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int i;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-33 - Multiplos de 3 entre 1 e 30                    *");
	printf("\n***********************************************************************");
	
	printf("\nMultiplos de 3 entre 1 e 30:\n\n");
	
	for(i=1;i<=30;i++)
	{
		if(i%3==0)
		{
			printf("%d\n",i);
		}
	}
	
	return 0;
}
