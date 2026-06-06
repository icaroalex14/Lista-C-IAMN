#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int sen;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-49 - Pedir Senha ate Acertar                        *");
	printf("\n***********************************************************************");
	
	do
	{
		printf("\nDigite a senha: ");
		scanf("%d",&sen);
		
		if(sen!=1111)
		{
			printf("\nSenha incorreta!\n");
		}
		
	}
	while(sen!=1111);
	
	printf("\nAcesso liberado!");
	
	return 0;
}
