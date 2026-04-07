#include <stdio.h>
int main() {
char produto[50];
float preco;
printf("Digite o nome do produto: ");
scanf("%49s", produto);
printf("Digite o preco do produto: ");
scanf("%f", &preco);
printf("Produto: %s\n", produto);
printf("Preco: R$ %.2f\n", preco);
return 0;
}