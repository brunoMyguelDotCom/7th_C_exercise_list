/*
Autor: Bruno Myguel
Data:21/08/25

Objetivo: Faça um algoritmo que le no programa principal um vetor de 50 valores inteiros. Este vetor deve ser
passado como parametros para uma funçao MAIOR_VALOR que retornará o maior valor digitado no
vetor. Em seguida mesmo vetor sera passado como parametros para a funcao MENOR_VALOR que
retornará o menor valor digitado no vetor.
*/

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

// funcao para posicionar cursor no terminal
void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x - 1; 
    coord.Y = y - 1;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// funcao que desenha a tela
void tela() {
    system("cls");
    system("color 0c");
    int i;
    for (i = 1; i < 25; i++) {
        gotoxy(1, i);
        printf("|");
        gotoxy(80, i);
        printf("|");
    }
    gotoxy(1, 1);
    printf("+------------------------------------------------------------------------------+");
    gotoxy(1, 4);
    printf("+------------------------------------------------------------------------------+");
    gotoxy(1, 22);
    printf("+------------------------------------------------------------------------------+");
    gotoxy(1, 24);
    printf("+------------------------------------------------------------------------------+");
    gotoxy(3, 2);
    printf("UNICV");
    gotoxy(60, 2);
    printf("Estrutura de Dados");
    gotoxy(66, 3);
    printf("Prof. rodney");
    gotoxy(2, 23);
    printf("MSG.: MENOR E MAIOR VALOR");
}

// funcao para retornar o maior valor do vetor
int MAIOR_VALOR(int vetor[], int tamanho) {
    int maior = vetor[0];
    for (int i = 1; i < tamanho; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
    }
    return maior;
}

// funcao para retornar o menor valor do vetor
int MENOR_VALOR(int vetor[], int tamanho) {
    int menor = vetor[0];
    for (int i = 1; i < tamanho; i++) {
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
    }
    return menor;
}

int main() {
    int vetor[50];
    int qtd = 0; // contador de valores digitados

    while (qtd < 50) {
        tela();
        gotoxy(25, 8);
        printf("Digite os numeros inteiros (%d/50):", qtd);

        // posição central do input
        gotoxy(30, 12);
        printf("Valor %d: ", qtd + 1);
        scanf("%d", &vetor[qtd]);
        qtd++;
    }

    // calcula maior e menor
    int maior = MAIOR_VALOR(vetor, 50);
    int menor = MENOR_VALOR(vetor, 50);

    // mostra resultado final
    tela();
    gotoxy(30, 10);
    printf("RESULTADO DA PESQUISA:");
    gotoxy(30, 12);
    printf("Maior valor digitado: %d", maior);
    gotoxy(30, 14);
    printf("Menor valor digitado: %d", menor);

    gotoxy(30, 18);
    system("pause");
    return 0;
}
