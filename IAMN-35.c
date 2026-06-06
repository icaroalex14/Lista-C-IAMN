#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,i,a=0,b=1,c;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-35 - Numeros de Fibonacci                           *");
	printf("\n***********************************************************************");
	
	printf("\nDigite a quantidade de termos: ");
	scanf("%d",&n);
	
	printf("\nSequencia de Fibonacci:\n\n");
	
	for(i=1;i<=n;i++)
	{
		printf("%d ",a);
		
		c=a+b;
		a=b;
		b=c;
	}
	
	return 0;
}
