#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    int lado1, lado2, lado3;

    printf("\n***********************************************************************");
    printf("\n* Aluno: ICARO ALEX MOTA NASCIMENTO - RA 0028559                      *");
    printf("\n* Programa IAMN-14 - Tipo de Triangulo                                *");
    printf("\n***********************************************************************");

    printf("\n\nDigite o primeiro lado do triangulo: ");
    scanf("%d", &lado1);

    printf("Digite o segundo lado do triangulo: ");
    scanf("%d", &lado2);

    printf("Digite o terceiro lado do triangulo: ");
    scanf("%d", &lado3);

    if (lado1 == lado2 && lado2 == lado3) {
        printf("\nO triangulo e Equilatero.\n");
    } else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
        printf("\nO triangulo e Isosceles.\n");
    } else {
        printf("\nO triangulo e Escaleno.\n");
    }

    return 0;
}
