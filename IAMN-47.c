#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,i=1;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-47 - Tabuada com Do While                           *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero: ");
	scanf("%d",&n);
	
	printf("\nTabuada do %d\n\n",n);
	
	do
	{
		printf("%d x %d = %d\n",n,i,n*i);
		i++;
	}
	while(i<=10);
	
	return 0;
}
