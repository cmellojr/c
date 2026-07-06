#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Definição da estrutura "Pessoa" - Em conformidade com C23 (ISO/IEC 9899:2024) */
typedef struct Pessoa {
    char nome[50];
    int idade;
    float altura;
} Pessoa;

/* Função que recebe um ponteiro para uma pessoa e altera sua idade */
void mudarIdade(Pessoa *p, int novaIdade) {
    if (p != nullptr) { // C23: Uso de nullptr
        p->idade = novaIdade;
    }
}

int main() {
    /* C23: Inicialização vazia {} inicializa todos os membros com zero/default */
    Pessoa pessoa = {};

    /* Atribuição de valores para os campos da estrutura */
    strncpy(pessoa.nome, "João", sizeof(pessoa.nome) - 1);
    pessoa.idade = 25;
    pessoa.altura = 1.75f;

    /* Chamada da função mudarIdade passando o endereço da pessoa e uma nova idade */
    mudarIdade(&pessoa, 30);

    /* Impressão dos valores da estrutura */
    printf("Nome: %s\n", pessoa.nome);
    printf("Idade: %d\n", pessoa.idade);
    printf("Altura: %f\n", pessoa.altura);

    return 0;
}

