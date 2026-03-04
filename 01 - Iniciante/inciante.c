#include <stdio.h>
#include <windows.h>

typedef struct {
    char nome[50];
    char cor[20];
    int tropas;
} Territorio;

int main() {
    SetConsoleOutputCP(65001);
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
}