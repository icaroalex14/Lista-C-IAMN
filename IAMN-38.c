#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int sen;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-38 - Senha Correta                                  *");
	printf("\n***********************************************************************");
	
	printf("\nDigite a senha: ");
	scanf("%d",&sen);
	
	while(sen!=1234)
	{
		printf("\nSenha incorreta!");
		printf("\nDigite a senha novamente: ");
		scanf("%d",&sen);
	}
	
	printf("\nAcesso liberado!");
	
	return 0;
}
