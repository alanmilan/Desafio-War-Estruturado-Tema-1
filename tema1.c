#include <stdio.h>
#include <string.h>

// Definição da struct Territorio conforme os requisitos
// Serve para agrupar as propriedades de cada area do jogo
typedef struct {
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;

// Função auxiliar para limpar o buffer do teclado
// Essencial para evitar erros ao usar scanf seguido de fgets
void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Função para remover o \n que o fgets captura
void removerQuebraLinha(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main() {
    // Declaração do vetor de structs para armazenar 5 territórios
    Territorio mapa[5];
    int i;

    printf("\n=== SETUP DO MAPA: CADASTRO DE TERRITORIOS ===\n");

    // 1. Entrada de dados: Laço para preencher os 5 territórios
    for (i = 0; i < 5; i++) {
        printf("\nConfigurando Territorio %d:\n", i + 1);

        printf("Nome do Territorio (ex: Brasil): ");
        fgets(mapa[i].nome, 30, stdin);
        removerQuebraLinha(mapa[i].nome);

        printf("Cor do Exercito (ex: Azul): ");
        fgets(mapa[i].cor, 10, stdin);
        removerQuebraLinha(mapa[i].cor);

        printf("Numero de tropas: ");
        scanf("%d", &mapa[i].tropas);
        limparBuffer(); // Limpa o "Enter" após o scanf para não pular a próxima leitura
    }

    // 2. Exibição dos dados: Laço para mostrar o status do tabuleiro
    printf("\n\n=== STATUS DO TABULEIRO ===\n");
    printf("--------------------------------------------------\n");
    printf("%-20s | %-10s | %s\n", "TERRITORIO", "COR", "TROPAS");
    printf("--------------------------------------------------\n");

    for (i = 0; i < 5; i++) {
        printf("%-20s | %-10s | %d\n", 
            mapa[i].nome, 
            mapa[i].cor, 
            mapa[i].tropas
        );
    }
    printf("--------------------------------------------------\n");

    return 0;
}