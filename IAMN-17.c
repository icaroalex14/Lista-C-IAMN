#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int alt;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                      *");
	printf("\n* Programa IAMN-17 - O Sensor do Parque Tematico                      *");
	printf("\n***********************************************************************");
	
	printf("\nDigite a altura da crianca em centimetros: ");
	scanf("%d",&alt);
	
	if(alt>=140)
	{
		printf("\nLuz Verde! Entrada liberada.");
	}
	else
	{
		printf("\nLuz Vermelha! Entrada proibida.");
	}
	
	return 0;
}
