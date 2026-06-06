#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	char cor[20];
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-57 - Central do Brinquedo Eletronico                *");
	printf("\n***********************************************************************");
	
	printf("\nDigite a cor: ");
	scanf("%s",&cor);
	
	if(strcmp(cor,"Verde")==0 || strcmp(cor,"verde")==0)
	{
		printf("\nO urso diz: Vamos brincar la fora!");
	}
	else if(strcmp(cor,"Amarelo")==0 || strcmp(cor,"amarelo")==0)
	{
		printf("\nO urso diz: Estou ficando com soninho...");
	}
	else if(strcmp(cor,"Vermelho")==0 || strcmp(cor,"vermelho")==0)
	{
		printf("\nO urso diz: Estou com fome, hora do lanche!");
	}
	else
	{
		printf("\nCor desconhecida.");
	}
	
	return 0;
}
