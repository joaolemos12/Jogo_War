// Bibliotecas importadas
#include <stdio.h>
#include <string.h>

// Constantes Globais
#define MAX_DE_TERRAS 5
#define TAM_STRING 50

// Struct definida
struct territorio {
    char nome[30];
    char cor[10];
    int tropas;
};

// Função que limpa o buffer de memória
void LimparBufferEntrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Função Principal
int main() {
    struct territorio terra[MAX_DE_TERRAS];
    int TotalDeTerras = 0;
    int opcao;

    // Laço Principal
    do {
        // Exibe o menu de opções
        printf("Bem-vindo ao War\n");
        printf("=================\n\n");
        printf("1 - Cadastrar novo território\n");
        printf("2 - Listar territórios cadastrados\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção: ");

        // Lê o que o usuário escolher
        scanf("%d", &opcao);
        LimparBufferEntrada();

        // Processando as informações
        switch (opcao) {
            case 1: // Cadastra território
                printf("\nInforme as características do território\n\n");

                if (TotalDeTerras < MAX_DE_TERRAS) {
                    printf("Digite o nome da terra: ");
                    fgets(terra[TotalDeTerras].nome, sizeof(terra[TotalDeTerras].nome), stdin);
                    terra[TotalDeTerras].nome[strcspn(terra[TotalDeTerras].nome, "\n")] = '\0'; // remove \n

                    printf("Digite a cor da terra: ");
                    fgets(terra[TotalDeTerras].cor, sizeof(terra[TotalDeTerras].cor), stdin);
                    terra[TotalDeTerras].cor[strcspn(terra[TotalDeTerras].cor, "\n")] = '\0'; // remove \n

                    printf("Digite o número de tropas: ");
                    scanf("%d", &terra[TotalDeTerras].tropas);
                    LimparBufferEntrada();

                    TotalDeTerras++;

                    printf("\nTerritório cadastrado com sucesso!\n");
                } else {
                    printf("\nMapa completo. Não é possível cadastrar mais terras.\n");
                }

                printf("\nPressione Enter para continuar...");
                getchar(); // pausa para leitura
                break;

            case 2: // Listar terras do mapa
                printf("\nLista de terras do mapa\n\n");

                if (TotalDeTerras == 0) {
                    printf("Nenhum território cadastrado.\n");
                } else {
                    for (int i = 0; i < TotalDeTerras; i++) {
                        printf("------------------------\n");
                        printf("Nome da terra: %s\n", terra[i].nome);
                        printf("Cor da terra: %s\n", terra[i].cor);
                        printf("Número de tropas: %d\n", terra[i].tropas);
                    }
                    printf("------------------------\n");
                }

                printf("\nPressione Enter para continuar...");
                getchar();
                break;

            case 0: // Sai
                printf("\nSaindo do jogo...\n");
                break;

            default: // Opção inválida
                printf("\nOpção inválida! Tente novamente.\n");
                printf("\nPressione Enter para continuar...");
                getchar();
                break;
        }

    } while (opcao != 0);

    return 0;
}
