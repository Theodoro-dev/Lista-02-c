#include <stdio.h>
int main() {
float x, y;
printf("Digite o primeiro numero: ");
scanf("%f", &x);
printf("Digite o segundo numero: ");
scanf("%f", &y);
printf("Soma: %.2f\n", x + y);
printf("Subtracao: %.2f\n", x - y);
printf("Multiplicacao: %.2f\n", x * y);
return 0;
}