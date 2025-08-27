/*
Autor: Bruno Myguel
Data:21/08/25

Objetivo: Faça uma função que recebe 2 vetores A e B de tamanho 10 de inteiros, por referência. Ao final da
função B deve conter o fatorial de cada elemento de A . O vetor B deve retornar alterado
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

long long fatorial(int n) {
    long long fat = 1;
    for (int i = 1; i <= n; i++) {
        fat *= i;
    }
    return fat;
}

void calculaFatorial(int A[], long long B[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        B[i] = fatorial(A[i]);
    }
}

int main() {
    int A[10];
    long long B[10];
    tela();
    gotoxy(25, 8);
    printf("Digite 10 numeros inteiros");

    for (int i = 0; i < 10; i++) {
        gotoxy(30, 10 + i);
        printf("A%d: ", i+1);
        scanf("%d", &A[i]);
    }

    calculaFatorial(A, B, 10);

    tela();
    gotoxy(25, 8);
    printf("Resultado dos fatoriais");

    for (int i = 0; i < 10; i++) {
        gotoxy(30, 10 + i);
        printf("A%d = %d -> B%d = %lld", i+1, A[i], i+1, B[i]);
    }

    gotoxy(30, 21);
    system("pause");
    return 0;
}
