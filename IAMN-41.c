#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n,i=1,cont=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-41 - Numero Primo com While                         *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um numero: ");
	scanf("%d",&n);
	
	while(i<=n)
	{
		if(n%i==0)
		{
			cont++;
		}
		i++;
	}
	
	if(cont==2)
	{
		printf("\nO numero e primo.");
	}
	else
	{
		printf("\nO numero nao e primo.");
	}
	
	return 0;
}
