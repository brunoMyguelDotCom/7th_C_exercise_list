/*
Autor: Bruno Myguel
Data:22/08/25

Objetivo: Faça uma função que recebe um vetor X de 30 elementos inteiros, por referência, e retorna, também por
referência, dois vetores A e B. O vetor A deve conter os elementos pares de X e o vetor B, os elementos
ímpares
*/

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x - 1; 
    coord.Y = y - 1;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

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
    printf("MSG.:");
}

void separaParImpar(int X[], int A[], int *tamA, int B[], int *tamB, int tamanho) {
    *tamA = 0;
    *tamB = 0;
    for (int i = 0; i < tamanho; i++) {
        if (X[i] % 2 == 0) {
            A[*tamA] = X[i];
            (*tamA)++;
        } else {
            B[*tamB] = X[i];
            (*tamB)++;
        }
    }
}

int main() {
    int X[30], A[30], B[30];
    int tamA, tamB;

    tela();
    gotoxy(25, 6);
    printf("Digite 30 numeros inteiros");

    for (int i = 0; i < 30; i++) {
        gotoxy(30, 8 + (i % 12));
        printf("X%d: ", i+1);
        scanf("%d", &X[i]);

        if ((i+1) % 12 == 0 && i != 29) {
            tela();
            gotoxy(25, 6);
            printf("Continue digitando...");
        }
    }

    separaParImpar(X, A, &tamA, B, &tamB, 30);

    tela();
    gotoxy(25, 6);
    printf("Resultado - pares e impares");

    gotoxy(20, 8);
    printf("Vetor A (pares):");
    for (int i = 0; i < tamA; i++) {
        gotoxy(20, 10 + i);
        printf("A%d = %d", i+1, A[i]);
    }

    gotoxy(50, 8);
    printf("Vetor B (impares):");
    for (int i = 0; i < tamB; i++) {
        gotoxy(50, 10 + i);
        printf("B%d = %d", i+1, B[i]);
    }

    gotoxy(30, 21);
    system("pause");
    return 0;
}
 