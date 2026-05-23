#include <stdio.h>
 
int main() {
	int km;
	float litros, kml;
	scanf("%d%f", &km, &litros);
	kml = km / litros;
	printf("%.3f km/l\n", kml);
    return 0;
}
