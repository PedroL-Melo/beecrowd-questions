#include <stdio.h>
 
int main() {
	int cod1, cod2, quant1, quant2;
	float valor1, valor2, valorTotal;
	scanf("%d%d%f", &cod1, &quant1, &valor1);
	scanf("%d%d%f", &cod2, &quant2, &valor2);
	valorTotal = (quant1 * valor1) + (valor2 * quant2);
	printf("VALOR A PAGAR: R$ %.2f\n", valorTotal);
    return 0;
}
