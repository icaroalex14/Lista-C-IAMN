#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
	float aca,lca,cca;
	float acx,lcx,ccx;
	int qtd;
	
	printf("\n***********************************************************************");
	printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                      *");
	printf("\n* Programa IAMN-15 - Quantas caixas cabem no caminhao                 *");
	printf("\n***********************************************************************");
	
	printf("\nDigite a altura do caminhao: ");
	scanf("%f",&aca);
	
	printf("Digite a largura do caminhao: ");
	scanf("%f",&lca);
	
	printf("Digite o comprimento do caminhao: ");
	scanf("%f",&cca);
	
	printf("\nDigite a altura da caixa: ");
	scanf("%f",&acx);
	
	printf("Digite a largura da caixa: ");
	scanf("%f",&lcx);
	
	printf("Digite o comprimento da caixa: ");
	scanf("%f",&ccx);
	
	qtd = (aca/acx)*(lca/lcx)*(cca/ccx);
	
	printf("\nQuantidade de caixas que cabem no caminhao: %d",qtd);
	
	return 0;
}
