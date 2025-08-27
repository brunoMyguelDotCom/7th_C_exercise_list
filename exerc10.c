/*
Autor: Bruno Myguel
Data:22/08/25

Objetivo: Uma locadora de vídeos tem guardada, em um vetor A de 10 posições inteiras, representando a
quantidade de filmes retirados por seus clientes durante o ano de 2024. Agora, esta locadora está fazendo
uma promoção e, para cada 3 filmes retirados, o cliente tem direito a uma locação grátis. Faça uma função
que receba o vetor A por referência e retorna, também por referência, um vetor de inteiros contendo a
quantidade de locações gratuitas a que cada cliente tem direito. Considere apenas a parte inteira da
divisão por 3 para determinar o número de locações gratuitas a que cada cliente tem direito.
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

void calcularLocacoesGratis(int A[], int B[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
		// parte inteira da divisao
        B[i] = A[i] / 3; 
    }
}

int main() {
    int A[10], B[10];

    tela();
    gotoxy(15, 6);
    printf("Digite a quantidade de filmes retirados por 10 clientes");

    for (int i = 0; i < 10; i++) {
        gotoxy(30, 8 + i);
        printf("Cliente %d: ", i + 1);
        scanf("%d", &A[i]);
    }

    calcularLocacoesGratis(A, B, 10);

    tela();
    gotoxy(25, 6);
    printf("Quantidade de locacoes gratis por cliente");

    for (int i = 0; i < 10; i++) {
        gotoxy(30, 8 + i);
        printf("Cliente %d: %d locacoes gratis", i + 1, B[i]);
    }

    gotoxy(30, 21);
    system("pause");
    return 0;
}
