#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	float n1,n2;
	char op;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                    *");
	printf("\n* Programa IAMN-58 - Calculadora de 4 Operacoes                     *");
	printf("\n***********************************************************************");
	
	printf("\nDigite o primeiro numero: ");
	scanf("%f",&n1);
	
	printf("Digite o segundo numero: ");
	scanf("%f",&n2);
	
	printf("Digite a operacao (+,-,*,/): ");
	scanf(" %c",&op);
	
	switch(op)
	{
		case '+':
			printf("\nResultado: %.2f",n1+n2);
			break;
			
		case '-':
			printf("\nResultado: %.2f",n1-n2);
			break;
			
		case '*':
			printf("\nResultado: %.2f",n1*n2);
			break;
			
		case '/':
			if(n2!=0)
			{
				printf("\nResultado: %.2f",n1/n2);
			}
			else
			{
				printf("\nDivisao por zero nao permitida.");
			}
			break;
			
		default:
			printf("\nOperacao matematica nao reconhecida.");
	}
	
	return 0;
}
