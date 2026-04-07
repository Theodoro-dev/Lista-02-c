#include <stdio.h>
int main() {
float n1, n2, n3;
printf("Digite a primeira nota: ");
scanf("%f", &n1);
printf("Digite a segunda nota: ");
scanf("%f", &n2);
printf("Digite a terceira nota: ");
scanf("%f", &n3);
printf("Notas informadas: %.2f, %.2f, %.2f\n",
n1, n2, n3);
return 0;
}