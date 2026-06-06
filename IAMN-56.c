#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int op;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-56 - Menu Fast Food Digital                         *");
	printf("\n***********************************************************************");
	
	printf("\n1 - Combo Hamburguer + Batata + Refri - R$ 30,00");
	printf("\n2 - Combo Pizza Brotinho + Refri - R$ 25,00");
	printf("\n3 - Combo Salada + Suco Natural - R$ 22,00");
	printf("\n4 - Combo Balde de Frango + Molho - R$ 35,00");
	
	printf("\n\nEscolha uma opcao: ");
	scanf("%d",&op);
	
	switch(op)
	{
		case 1:
			printf("\nCombo Hamburguer + Batata + Refri - R$ 30,00");
			break;
			
		case 2:
			printf("\nCombo Pizza Brotinho + Refri - R$ 25,00");
			break;
			
		case 3:
			printf("\nCombo Salada + Suco Natural - R$ 22,00");
			break;
			
		case 4:
			printf("\nCombo Balde de Frango + Molho - R$ 35,00");
			break;
			
		default:
			printf("\nOpcao invalida! Escolha de 1 a 4.");
	}
	
	return 0;
}
