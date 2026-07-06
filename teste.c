#include <stdio.h>

/* Em conformidade com C23 (ISO/IEC 9899:2024) */
int main() {
	char nome[40];
	printf("Qual o seu nome? ");
	scanf("%39s", nome); // Proteção contra buffer overflow
	printf("\nSeu nome é: %s\n", nome);
	return 0;
}

