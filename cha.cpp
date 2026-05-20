#include <stdio.h>
 
int main() {
	int cha;
	int palpites;
	int acertos = 0; 
	scanf("%d", &cha);
	for(int i = 1; i <= 5; i++) {
		scanf("%d", &palpites);
		if (palpites == cha) { acertos++; }
		}
	printf("%d", acertos);
    return 0;
}
