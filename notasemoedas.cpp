#include <stdio.h>
 
int main() {
	float totalF;
	int total;
	int notas_100, notas_50, notas_20, notas_10, notas_5, notas_2;
	int moedas_1r, moedas_50c, moedas_25c, moedas_10c, moedas_5c, moedas_1c;
	scanf("%f", &totalF);
	total = (totalF * 100) + 0.5;
	notas_100 = total / 10000;
	total = total % 10000;
	notas_50 =  total / 5000;
	total = total % 5000;
	notas_20 = total / 2000;
	total = total % 2000;
	notas_10 = total / 1000;
	total = total % 1000;
	notas_5 = total / 500;
	total = total % 500;
	notas_2 = total / 200;
	total = total % 200;
	moedas_1r = total / 100;
	total = total % 100;
	moedas_50c = total / 50;
	total = total % 50;
	moedas_25c = total / 25;
	total = total % 25;
	moedas_10c = total / 10;
	total = total % 10;
	moedas_5c = total / 5;
	total = total % 5;
	moedas_1c = total; 
	printf("NOTAS:\n");
	printf("%d nota(s) de R$ 100.00\n", notas_100);
	printf("%d nota(s) de R$ 50.00\n", notas_50);
	printf("%d nota(s) de R$ 20.00\n", notas_20);
	printf("%d nota(s) de R$ 10.00\n", notas_10);
	printf("%d nota(s) de R$ 5.00\n", notas_5);
	printf("%d nota(s) de R$ 2.00\n", notas_2);
	printf("MOEDAS:\n");
	printf("%d moeda(s) de R$ 1.00\n", moedas_1r);
    printf("%d moeda(s) de R$ 0.50\n", moedas_50c);
	printf("%d moeda(s) de R$ 0.25\n", moedas_25c);
	printf("%d moeda(s) de R$ 0.10\n", moedas_10c);
	printf("%d moeda(s) de R$ 0.05\n", moedas_5c);
	printf("%d moeda(s) de R$ 0.01\n", moedas_1c);
	return 0;
}
