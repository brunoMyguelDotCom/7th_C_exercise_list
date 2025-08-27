/*
Autor: Bruno Myguel
Data:22/08/25

Objetivo: Faça uma função que recebe, por referência, 2 vetores de 10 elementos inteiros e que calcule e retorne,
também por referência, o vetor união dos dois primeiros.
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

int existeNoVetor(int vet[], int tamanho, int valor) {
    for (int i = 0; i < tamanho; i++) {
        if (vet[i] == valor) return 1;
    }
    return 0;
}

void uniao(int A[], int B[], int U[], int *tamanhoU) {
    *tamanhoU = 0;
    for (int i = 0; i < 10; i++) {
        if (!existeNoVetor(U, *tamanhoU, A[i])) {
            U[*tamanhoU] = A[i];
            (*tamanhoU)++;
        }
    }
    for (int i = 0; i < 10; i++) {
        if (!existeNoVetor(U, *tamanhoU, B[i])) {
            U[*tamanhoU] = B[i];
            (*tamanhoU)++;
        }
    }
}

int main() {
    int A[10], B[10], U[20], tamanhoU;
    tela();
    gotoxy(25, 6);
    printf("Digite 10 numeros para o vetor A");

    for (int i = 0; i < 10; i++) {
        gotoxy(30, 8 + i);
        printf("A%d: ", i+1);
        scanf("%d", &A[i]);
    }

    tela();
    gotoxy(25, 6);
    printf("Digite 10 numeros para o vetor B");

    for (int i = 0; i < 10; i++) {
        gotoxy(30, 8 + i);
        printf("B%d: ", i+1);
        scanf("%d", &B[i]);
    }

    uniao(A, B, U, &tamanhoU);

    tela();
    gotoxy(25, 6);
    printf("Vetor uniao (sem repeticoes)");

    for (int i = 0; i < tamanhoU; i++) {
        gotoxy(30, 8 + i);
        printf("U%d = %d", i+1, U[i]);
    }

    gotoxy(30, 21);
    system("pause");
    return 0;
}
