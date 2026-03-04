#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    char nome[50];
    char cor[20];
    int tropas;
} Territorio;

int main() {
    SetConsoleOutputCP(65001);
    srand(time(NULL));

    printf("Bem-vindo ao cadastro de tropas!\n");

    Territorio territorios[5];

    for (int i = 0; i < 5; i++) {
        printf("--- Cadastrando território %d ---\n", i + 1);
        printf("Digite o nome do território: ");
        scanf("%s", territorios[i].nome);
        printf("Digite a cor do território: ");
        scanf("%s", territorios[i].cor);
        printf("Digite o número de tropas: ");
        scanf("%d", &territorios[i].tropas);
        printf("\n");
    }

    printf("\n--- Resumo dos territórios cadastrados ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Território %d:\n- Nome: %s \n- Cor: %s \n- Tropas: %d\n\n", i + 1, territorios[i].nome, territorios[i].cor, territorios[i].tropas);
    }

    printf("--- FASE DE ATAQUE ---\n");
    int atacante, defensor;
    int ataque, defesa;

    int escolha = 1;

    while (escolha != 0)
    {
        printf("Escolha o território atacante (1-5): ");
        scanf("%d", &atacante);
        printf("Escolha o território defensor (1-5): ");
        scanf("%d", &defensor);

        if (atacante < 1 || atacante > 5 || defensor < 1 || defensor > 5) {
            printf("Território inválido. Tente novamente.\n");
            continue;
        }

        int ataque = rand() % 6;
        int defesa = rand() % 6;

        printf("Ataque: %d vs Defesa: %d\n", ataque, defesa);

        if (ataque > defesa) {
            printf("O atacante %s foi bem-sucedido! O defensor %s perde uma tropa.\n", territorios[atacante - 1].nome, territorios[defensor - 1].nome);
            territorios[defensor - 1].tropas = territorios[defensor - 1].tropas - 1;
        } else {
            printf("O defensor %s foi bem-sucedido! O atacante %s perde uma tropa.\n", territorios[defensor - 1].nome, territorios[atacante - 1].nome);
            territorios[atacante - 1].tropas = territorios[atacante - 1].tropas - 1;
        }

        if (territorios[defensor - 1].tropas <= 0) {
            printf("O território %s foi conquistado pelo atacante %s!\n", territorios[defensor - 1].nome, territorios[atacante - 1].nome);
            territorios[defensor - 1] = territorios[atacante - 1];
            territorios[defensor - 1].tropas = 1;
            territorios[atacante - 1].tropas = territorios[atacante - 1].tropas - 1;
        }

        printf("Deseja continuar atacando? (0 para sair, qualquer outro número para continuar): ");
        scanf("%d", &escolha);
    }
}