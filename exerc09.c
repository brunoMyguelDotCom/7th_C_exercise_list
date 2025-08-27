/*
Autor: Bruno Myguel
Data:22/08/25

Objetivo: 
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

int contarPares(int X[], int tamanho) {
    int qtd = 0;
    for (int i = 0; i < tamanho; i++) {
        if (X[i] % 2 == 0) qtd++;
    }
    return qtd;
}

int main() {
    int X[15];
    tela();
    gotoxy(25, 6);
    printf("Digite 15 numeros inteiros");

    for (int i = 0; i < 15; i++) {
        gotoxy(30, 8 + i);
        printf("X%d: ", i+1);
        scanf("%d", &X[i]);
    }

    int qtdPares = contarPares(X, 15);

    tela();
    gotoxy(25, 10);
    printf("Quantidade de valores pares em X: %d", qtdPares);

    gotoxy(30, 21);
    system("pause");
    return 0;
}
