#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int ano;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-20 - Ano Bissexto                                   *");
	printf("\n***********************************************************************");
	
	printf("\nDigite um ano: ");
	scanf("%d",&ano);
	
	if((ano%400==0)||(ano%4==0 && ano%100!=0))
	{
		printf("\nO ano e bissexto.");
	}
	else
	{
		printf("\nO ano nao e bissexto.");
	}
	
	return 0;
}
