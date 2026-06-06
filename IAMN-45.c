#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int op=0;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-45 - Menu ate Escolher Sair                         *");
	printf("\n***********************************************************************");
	
	while(op!=3)
	{
		printf("\n\nMENU");
		printf("\n1 - Mostrar mensagem");
		printf("\n2 - Mostrar outra mensagem");
		printf("\n3 - Sair");
		printf("\n\nEscolha uma opcao: ");
		scanf("%d",&op);
		
		if(op==1)
		{
			printf("\nVoce escolheu a opcao 1.");
		}
		else if(op==2)
		{
			printf("\nVoce escolheu a opcao 2.");
		}
		else if(op==3)
		{
			printf("\nEncerrando o programa...");
		}
		else
		{
			printf("\nOpcao invalida!");
		}
	}
	
	return 0;
}
