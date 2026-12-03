#include <stdio.h>
#include <stdbool.h>
#include "arquivo.h"
#define MAX 100

// Ponto de entrada de todo programa em C
int main(void) {
    int numero = 42;
    int calc = soma(7, 8); // Usa a função construída em arquivo.h
    printf("Valor de MAX: %d e o sentido da vida é %d", MAX, numero);
    printf("\nO valor da soma é %d", calc);

    // Tipos comuns
    char letra = 'A';
    int idade = 49;
    float preco = 9.5f;
    double media = 8.85;
    _Bool open = 1;
    bool close = false;

    unsigned int qtd = 10;
    unsigned n = 3;
    short int nivel = 3;
    long int populacao = 2000000L;
    long long grande = 9000000000LL;
    signed char temp = -5;
    long double precisao = 3.14L;

    // Constante
    const int LIMITE = 50;

    switch (nivel) {
        case 1:
            printf("\nNível muito baixo...");
            break;
        case 2:
            printf("\nNível intermediário...");
            break;
        case 3:
            printf("\nNível Mestre!!");
            break;
        default:
            printf("\nNenhum match.");
    }

    return 0;
}
