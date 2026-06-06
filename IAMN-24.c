#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int ida;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-24 - Pode Votar                                     *");
	printf("\n***********************************************************************");
	
	printf("\nDigite sua idade: ");
	scanf("%d",&ida);
	
	if(ida>=16)
	{
		printf("\nVoce pode votar.");
	}
	else
	{
		printf("\nVoce nao pode votar.");
	}
	
	return 0;
}
