/*
Autor: Bruno Myguel
Data:21/08/25

Objetivo: A prefeitura realizou uma pesquisa coletando nome, salário e número de filhos dos habitantes. Monte um menu com as opções:
a) Sub-rotina para ler os dados de 5 pessoas;
b) Sub-rotina para consultar os dados e calcular: média salarial, média de filhos, maior salário e percentual de pessoas com salário até R$3500,00.
*/


#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define QUANTIDADE 5

// Função para posicionar o cursor
void gotoxy(int x, int y) {
    printf("\033[%d;%dH", y, x);
}

// Tela Padrao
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
    printf("MSG.: PESQUISA COM CIDADOES");
}

struct Pessoa {    
    char nome[35];
    double salario;
    int filhos;
};
struct Pessoa pessoas[QUANTIDADE];

void lerDados() {
    tela();
    gotoxy(3, 5);
    printf("Digite os dados:");

    for (int i = 0; i < QUANTIDADE; i++) {
		system("cls");
		
		tela();
		
        gotoxy(3, 7);
        printf("Pessoa %d:", i + 1);

        gotoxy(3, 8);
        printf("Nome: ");
        scanf(" %[^\n]", pessoas[i].nome);

        gotoxy(3, 9);
        printf("Salario: ");
        scanf("%lf", &pessoas[i].salario);

        gotoxy(3, 10);
        printf("Filhos: ");
        scanf("%d", &pessoas[i].filhos);
    }
}

void consultarDados() {
    tela();
    double somaSalario = 0; 
    double maiorSalario = pessoas[0].salario;
    int somaFilhos = 0;
    int countAte3500 = 0;

    for (int i = 0; i < QUANTIDADE; i++) {
        somaSalario += pessoas[i].salario;
        somaFilhos += pessoas[i].filhos;

        if (pessoas[i].salario > maiorSalario) {
            maiorSalario = pessoas[i].salario;
        }
        if (pessoas[i].salario <= 3500) {
            countAte3500++;
        }
    }

    double mediaSalario = somaSalario / QUANTIDADE;
    double mediaFilhos = (double)somaFilhos / QUANTIDADE;
    double percentual = (countAte3500 * 100.0) / QUANTIDADE;

    gotoxy(3, 5);
    printf("--- RESULTADOS ---");
    gotoxy(3, 7);
    printf("Media salarial: R$ %.2f", mediaSalario);
    gotoxy(3, 8);
    printf("Media de filhos: %.2f", mediaFilhos);
    gotoxy(3, 9);
    printf("Maior salario: R$ %.2f", maiorSalario);
    gotoxy(3, 10);
    printf("Percentual de pessoas com salario ate R$3500: %.2f%%", percentual);

    gotoxy(3, 12);
    system("pause");
}

int main() {
    int opcao;

    do {
        tela();
        gotoxy(3, 5);
        printf("MENU");
        gotoxy(3, 7);
        printf("1 - Ler dados de 5 pessoas");
        gotoxy(3, 8);
        printf("2 - Consultar estatisticas");
        gotoxy(3, 9);
        printf("0 - Sair");
        gotoxy(3, 11);
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                lerDados();
                break;
            case 2:
                consultarDados();
                break;
            case 0:
				tela();
                gotoxy(3, 23);
                printf("Encerrando...");
                break;
            default:
                gotoxy(3, 23);
                printf("Opcao invalida!");
        }
    } while (opcao != 0);

    return 0;
}