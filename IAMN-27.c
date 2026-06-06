#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,i;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-27 - Tabuada de um Numero                           *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero: ");
	scanf("%d",&n);
	
	printf("\nTabuada do %d\n\n",n);
	
	for(i=1;i<=10;i++)
	{
		printf("%d x %d = %d\n",n,i,n*i);
	}
	
	return 0;
}
