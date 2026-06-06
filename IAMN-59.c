#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	char op;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-59 - Assistente de Direcao                          *");
	printf("\n***********************************************************************");
	
	printf("\nDigite uma letra (N,S,L,O): ");
	scanf(" %c",&op);
	
	switch(op)
	{
		case 'N':
		case 'n':
			printf("\nSeguir para o Norte.");
			break;
			
		case 'S':
		case 's':
			printf("\nSeguir para o Sul.");
			break;
			
		case 'L':
		case 'l':
			printf("\nVirar a Leste (Direita).");
			break;
			
		case 'O':
		case 'o':
			printf("\nVirar a Oeste (Esquerda).");
			break;
			
		default:
			printf("\nComando invalido! Pare o robo.");
	}
	
	return 0;
}
