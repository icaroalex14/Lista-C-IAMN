#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int op;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-48 - Menu com Opcao de Sair                         *");
	printf("\n***********************************************************************");
	
	do
	{
		printf("\n\n1 - Mensagem");
		printf("\n2 - Sair");
		printf("\n\nEscolha uma opcao: ");
		scanf("%d",&op);
		
		if(op==1)
		{
			printf("\nVoce escolheu a mensagem!\n");
		}
		else if(op!=2)
		{
			printf("\nOpcao invalida!\n");
		}
		
	}
	while(op!=2);
	
	printf("\nPrograma encerrado!");
	
	return 0;
}
