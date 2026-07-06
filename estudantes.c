#include <stdio.h>

/* Em conformidade com C23 (ISO/IEC 9899:2024) */
struct estudante {
	char primeiroNome[50];
	int matricula;
	float nota;
} s[5] = {}; /* C23: Inicialização vazia */

int main() {
	printf("Entre com as informações dos estudantes:\n");

	for(int i = 0; i < 5; i++) { /* C99+, preferível em C23 */
		s[i].matricula = i + 1;
		printf("Matrícula número %d,\n", s[i].matricula);
		printf("Entre com o primeiro nome: ");
		scanf("%49s", s[i].primeiroNome);
		printf("Entre com a nota: ");
		scanf("%f", &s[i].nota);
	}

	printf("Mostrando as informações:\n\n");

	for(int i = 0; i < 5; i++){
		printf("Matrícula número: %d\n", i + 1);
		printf("Primeiro nome: ");
	    puts(s[i].primeiroNome);
		printf("Nota: %.1f", s[i].nota);
		printf("\n");
	}
	return 0;
}
