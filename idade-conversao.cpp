#include <stdio.h>
 
int main() {
	int diasTotais, ano, mes, dia;
	scanf("%d", &diasTotais);
	ano = diasTotais / 365;
	mes = (diasTotais % 365) / 30;
	dia = (diasTotais % 365) % 30;
	printf("%d ano(s)\n", ano);
	printf("%d mes(es)\n", mes);
	printf("%d dia(s)\n", dia);
	return 0;
}
