/*
Autor: Bruno Myguel
Data:22/08/25

Objetivo: Faça uma função que retorna, por referência, um vetor A[4] com os 4 primeiros números perfeitos.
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

int ehPerfeito(int n) {
    int soma = 1;
    for (int i = 2; i <= n/2; i++) {
        if (n % i == 0) soma += i;
    }
    return soma == n && n > 1;
}

void primeirosPerfeitos(int A[], int tamanho) {
    int contador = 0;
    int num = 2;
    while (contador < tamanho) {
        if (ehPerfeito(num)) {
            A[contador] = num;
            contador++;
        }
        num++;
    }
}

int main() {
    int A[4];
    primeirosPerfeitos(A, 4);

    tela();
    gotoxy(25, 8);
    printf("Primeiros 4 numeros perfeitos");

    for (int i = 0; i < 4; i++) {
        gotoxy(30, 10 + i);
        printf("A%d = %d", i+1, A[i]);
    }

    gotoxy(30, 21);
    system("pause");
    return 0;
}
