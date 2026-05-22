//(A * B - C * D)
#include <stdio.h>
		 
int main() {
	int a, b;
	double c, salario;
	scanf("%d%d%lf", &a, &b, &c);
	salario = b * c;
	printf("NUMBER = %d\n", a);
	printf("SALARY = %.2lf\n", salario);
	return 0;
}
