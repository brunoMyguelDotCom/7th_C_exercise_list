/*
Autor: Bruno Myguel
Data:21/08/25

Objetivo: Desenvolva uma função que receba, por referência, dois vetores de QUANT elementos inteiros e calcule o
vetor soma desses dois primeiros vetores, retornando-o também por referência.

Observação:
Ao utilizar a função, é necessário fornecer três vetores como parâmetros: A e B,
preenchidos com os dados informados pelo usuário, e C, que será utilizado para armazenar o resultado
da sub-rotina. No programa principal, a chamada deverá ser realizada conforme o exemplo:

soma_vetor(A, B, C);

A definição da sub-rotina deve ser feita da seguinte maneira:

void soma_vetor(int *a, int *b, int *c)
*/


#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define QUANT 20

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

void somaListas(int *a, int *b, int *c){
	for(int i = 0; i < QUANT; i++){
		c[i] = a[i] + b[i];
	}
}

int main(){	
	// decalracao de listas de inteiros
	int nums1[QUANT], nums2[QUANT], results[QUANT];
	// cor sistema
	system("color 0c");
	
	// chamada tela padrao moldura
	tela();
	
	// define posicao do cursor antes do print
	gotoxy(23,6);
	printf("SOMA DE DUAS LISTAS DE INTEIROS");
	
	// preenchimento primeira lista 
	for(int i = 0; i < QUANT; i++){
		// input user listas 
		gotoxy(18,8);
		printf("Preencha os 20 inteiros da PRIMEIRA lista:\n");

		// ajusta a posicao para input em ambos os lados da tela
		if (i <= 9){
			gotoxy(3,10 + i);
		} else{
			gotoxy(34,0 + i);
		}
		
		printf("Digite o valor numero %d: ", i + 1);
		scanf("%d", &nums1[i]);
	}
	
	system("cls");

	tela();
	
	// define posicao do cursor antes do print
	gotoxy(23,6);
	printf("SOMA DE DUAS LISTAS DE INTEIROS");
	
	// preenchimento segunda lista 
	for(int i = 0; i < QUANT; i++){
		// input user listas 
		gotoxy(18,8);
		printf("Preencha os 20 inteiros da SEGUNDA lista:\n");

		// ajusta a posicao para input em ambos os lados da tela
		if (i <= 9){
			gotoxy(3,10 + i);
		} else{
			gotoxy(34,0 + i);
		}
		
		printf("Digite o valor numero %d: ", i + 1);
		scanf("%d", &nums2[i]);
	}
	
	// chamada da funcao com ponteiros
	somaListas(nums1, nums2, results);
	
	system("cls");
	
	tela();
	
	// print resultados
	for(int i = 0; i < 10; i++){
		if (i < 5){  
			// lado esquerdo (linhas 10 até 14)
			gotoxy(4, 10 + i);
		} else {      
			// lado direito (linhas 10 até 14 também, mas deslocado no X)
			gotoxy(40, 10 + (i - 5));
		}

		printf("Resultado soma: %d + %d = %d", nums1[i], nums2[i], results[i]);
	}
	
	gotoxy(0,22);
	
	return 0;
}