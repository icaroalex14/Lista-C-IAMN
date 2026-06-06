#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	char op;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-53 - Confirmar Saida com S                          *");
	printf("\n***********************************************************************");
	
	do
	{
		printf("\nMenu de Opcoes");
		printf("\nRealizando uma operacao...");
		
		printf("\n\nDeseja sair? (s/n): ");
		scanf(" %c",&op);
	}
	while(op!='s' && op!='S');
	
	printf("\nPrograma encerrado!");
	
	return 0;
}
