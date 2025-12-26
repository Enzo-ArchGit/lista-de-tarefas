#include <stdio.h>
#include <string.h>

#define MAX_TAREFAS 100
#define TAM_TEXTO 100

struct Tarefa {
    char descricao[TAM_TEXTO];
};

int main() {
    struct Tarefa tarefas[MAX_TAREFAS];
    int total = 0;
    int opcao;

    do {
        printf("\n=== LISTA DE TAREFAS ===\n");
        printf("1. Adicionar tarefa\n");
        printf("2. Listar tarefas\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        getchar(); // limpa o buffer

        if (opcao == 1) {
            if (total < MAX_TAREFAS) {
                printf("Digite a tarefa: ");
                fgets(tarefas[total].descricao, TAM_TEXTO, stdin);
                tarefas[total].descricao[strcspn(tarefas[total].descricao, "\n")] = '\0';
                total++;
                printf("✅ Tarefa adicionada!\n");
            } else {
                printf("❌ Lista cheia!\n");
            }
        } 
        else if (opcao == 2) {
            printf("\n--- Tarefas ---\n");
            if (total == 0) {
                printf("Nenhuma tarefa cadastrada.\n");
            } else {
                for (int i = 0; i < total; i++) {
                    printf("%d. %s\n", i + 1, tarefas[i].descricao);
                }
            }
        }

    } while (opcao != 0);

    printf("Saindo...\n");
    return 0;
}
