/*
Autor: Bruno Myguel
Data:21/08/25

Objetivo:Escreva uma função que recebes 3 valores reais X, Y e Z e que verifique se esses valores podem ser os
comprimentos dos lados de um Triangulo e, neste caso, retornar qual o tipo de Triangulo formado. Para
que X, Y e Z formem um Triangulo é necessário que a seguinte propriedade seja satisfeita: o
comprimento de cada lado de um Triangulo é menor do que a soma do comprimento dos outros dois
lados. A função deve identificar o tipo de Triangulo formado observando as seguintes definições:

 Triangulo Equilátero: os comprimentos dos 3 lados são iguais.
 Triangulo Isósceles: os comprimentos de 2 lados são iguais.
 Triangulo Escaleno: os comprimentos dos 3 lados são diferentes.
*/

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>


// Funcao para posicionar o cursor em um determinado ponto da Tela
void gotoxy(int x, int y) {
    COORD coord;
    coord.X = (short)x;
    coord.Y = (short)y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// Tela Padrao
void tela() {
    system("cls");
    int l;
    for (l=1;l<25;l++) {
        gotoxy(01,l);
        printf("|");
        gotoxy(80,l);
        printf("|");
    }

    gotoxy(01,01);
    printf("+------------------------------------------------------------------------------+");
    gotoxy(01,04);
    printf("+------------------------------------------------------------------------------+");
    gotoxy(01,22);
    printf("+------------------------------------------------------------------------------+");
    gotoxy(01,24);
    printf("+------------------------------------------------------------------------------+");

    gotoxy(03,02);
    printf("UNICV");
    gotoxy(61,02);
    printf("Estrutura de Dados");

    gotoxy(68,03);
    printf("Prof.Rodney");

    gotoxy(02,23);
    printf("MSG.:");

}

void verificaTriangulo(float x, float y, float z){
	// verifica se e um triangulo valido, se for verifica seu tipo 
	if (x < y + z && y < x + z && z < x + y) {
		// verifica tipo do triangulo
		if(x == y && y == z){
			printf("Triangulo Equilatero");
		} else if(x == y || x == z || y == z){
			printf("Triangulo Isosceles");	
		} else{
			printf("Triangulo Escaleno");
		}	
	} else {
		printf ("Nao e um triangulo valido");
	}
}
	
int main() {
	
	float v1, v2, v3;
	
	// cor sistema
	system("color 0c");
	
	// chamada tela padrao moldura
	tela();
	
	// define posicao do cursor antes do print
	gotoxy(22,6);
	printf("Verificador de Tipo de Triangulo");
	
	gotoxy(10,10);
	printf("Digite o primeiro valor: ");
	
	gotoxy(10,12);
	printf("Digite o segundo valor: ");
	
	gotoxy(10,14);
	printf("Digite o terceiro valor: ");
	
	// define posicao do cursor antes do input
	gotoxy(35,10);
	scanf("%f", &v1);
	
	gotoxy(35,12);
	scanf("%f", &v2);
	
	gotoxy(35,14);
	scanf("%f", &v3);
	
	tela();

	// chamada da fucao
	gotoxy(30,12);
	verificaTriangulo(v1, v2, v3);
	
	// corrrige posicao de finalizacao do programa
	gotoxy(8,22);
	
return 0;
}