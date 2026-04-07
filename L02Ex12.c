#include <stdio.h>
int main() {
char nome[50];
int idade;
float altura;
printf("Digite o nome do aluno: ");
scanf("%49s", nome);
printf("Digite a idade: ");
scanf("%d", &idade);
printf("Digite a altura: ");
scanf("%f", &altura);
printf("\nFicha do aluno\n");
printf("Nome: %s\n", nome);
printf("Idade: %d\n", idade);
printf("Altura: %.2f\n", altura);
return 0;
}