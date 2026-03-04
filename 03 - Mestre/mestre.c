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
    int atacante, defensor;
    int ataque, defesa;
    int alvoMissao = rand() % 5 + 1;
    char missao[100];
    int escolha = 1;

    Territorio territorios[5];
    territorios[0] = (Territorio){"Território America", "Vermelho", rand() % 5 + 1};
    territorios[1] = (Territorio){"Território Europa", "Azul", rand() % 5 + 1};
    territorios[2] = (Territorio){"Território Ásia", "Amarelo", rand() % 5 + 1};
    territorios[3] = (Territorio){"Território África", "Verde", rand() % 5 + 1};
    territorios[4] = (Territorio){"Território Oceania", "Rosa", rand() % 5 + 1};

    sprintf(missao, "Conquistar o exército %s", territorios[alvoMissao - 1].cor);

    while (escolha != 3)
    {
        printf("\n--- Territórios ---\n");
        for (int i = 0; i < 5; i++) {
            printf("Território %d:\n- Nome: %s \n- Cor: %s \n- Tropas: %d\n\n", i + 1, territorios[i].nome, territorios[i].cor, territorios[i].tropas);
        }

        printf("\n--- MENU DE AÇÕES ---\n");
        printf("1 -  Atacar;\n");
        printf("2 - Exibir missão;\n");
        printf("3 - Sair;\n");
        scanf("%d", &escolha);

        switch (escolha)
        {
        case 1:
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

            break;
        case 2:
            printf("--- MISSÃO ---\n");
            printf("%s\n", missao);
             break;
        case 3:
            printf("Saindo do jogo. Até a próxima!\n");
             break;
        }
    }
}