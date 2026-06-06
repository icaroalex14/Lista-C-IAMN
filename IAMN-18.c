#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	char usu[20], sen[20];
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-18 - Login Simples                                  *");
	printf("\n***********************************************************************");
	
	printf("\nDigite o usuario: ");
	scanf("%s",&usu);
	
	printf("Digite a senha: ");
	scanf("%s",&sen);
	
	if(strcmp(usu,"admin")==0 && strcmp(sen,"1234")==0)
	{
		printf("\nAcesso permitido!");
	}
	else
	{
		printf("\nAcesso negado!");
	}
	
	return 0;
}
