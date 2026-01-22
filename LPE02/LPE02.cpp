#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void saludar(int veces) {
	for (int i = 0; i < veces; i++) {
		printf("Hola\n");
	}
}
int main() {
	int n;
	printf("¿Cuantas veces quieres saludar? ");
	scanf("%d", &n);
	saludar(n);
	return 0;
}