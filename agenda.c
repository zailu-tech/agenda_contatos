// Inserir, remover e buscar elementos em uma lista encadeada
// EXEMPLO COM AGENDA DE CONTATOS

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Contato {
    char nome[100];
    char telefone[15];
    struct Contato* proximo;
};

// Função para criar um novo contato
struct Contato* criarContato(const char* nome,  const char* telefone){
    struct Contato* novo = (struct Contato*) malloc(sizeof(struct Contato));
    strcpy (novo->nome, nome);
    strcpy (novo->telefone, telefone);
    novo->proximo = NULL;
    return novo;
}
// Função para inserir um contato no final da lista
void inserirContato(struct Contato** inicio, char nome[], char telefone[]){
    struct Contato* novo = criarContato(nome, telefone);
    if (*inicio == NULL) { // Lista vazia
        *inicio = novo;
    }

    // Lista não vazia
    else {
        struct Contato* atual = *inicio;
    while(atual->proximo != NULL){ // Percorre até o último nó
        atual = atual->proximo;
    }
    atual->proximo = novo; // Adiciona o novo nó no final
    }
    printf("\n----------------------------------------\n");
    printf("✅ Contato '%s' inserido com sucesso!\n", nome);
    printf("----------------------------------------\n\n");
} 
 
// Função para buscar um contato pelo nome
struct Contato* buscarContato(struct Contato* inicio, char nome[]){
    struct Contato* atual = inicio;
    while(atual != NULL) {
        if(strcmp(atual->nome, nome) == 0){
            return atual; // Contato encontrado
        }
        atual = atual->proximo; // Avança para o próximo nó
    }
    return NULL; // Contato não encontrado
}

// Função para remover um contato pelo nome
void removerContato(struct Contato** inicio, char nome[]){
    struct Contato* atual = *inicio;
    struct Contato* anterior = NULL;

    while (atual != NULL) {
        if(strcmp(atual->nome, nome) == 0){
            if(anterior == NULL) {
                *inicio = atual->proximo; // Remover o primeiro nó
            } else {
                anterior->proximo = atual->proximo; // Remover nó do meio ou fim
            }

            free(atual); // Libera a memória do nó removido
            printf("\n----------------------------------------\n");
            printf("🗑️ Contato '%s' removido com sucesso!\n", nome);
            printf("----------------------------------------\n\n");
            return; // Sai da função após remover o contato
        }
        anterior = atual; // Atualiza o nó anterior
        atual = atual->proximo; // Avança para o próximo nó
    }
    printf("\n----------------------------------------\n");
    printf("⚠️ Contato '%s' não encontrado.\n", nome);
    printf("----------------------------------------\n\n");
}

// Função para listar todos os contatos
void imprimirContatos(struct Contato* inicio) {
    struct Contato* atual = inicio;
    if(atual == NULL){
         printf("\n----------------------------------------\n");
        printf("📭 Nenhum contato encontrado na agenda.\n");
        printf("----------------------------------------\n\n");
        return;
    }

     printf("\n========================================\n");
    printf("📒  LISTA DE CONTATOS\n");
    printf("========================================\n");
    printf("%-25s | %-15s\n", "Nome", "Telefone");
    printf("----------------------------------------\n");

    while(atual != NULL) {
      printf("%-25s | %-15s\n", atual->nome, atual->telefone);
        atual = atual->proximo;
    }
     printf("========================================\n\n");
}

// Função principal
int main(){

    struct Contato* agenda = NULL; // Início da lista de contatos
    char nome [100];
    char telefone[15];
    int opcao;

   do{
     
    printf("=== Agenda de Contatos ===\n");
    printf("1. Inserir Contato\n");
    printf("2. Buscar Contato\n");
    printf("3. Mostrar Contatos\n");
    printf("4. Remover Contato\n");
    printf("5. Sair\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);
    getchar();
    
    if(opcao == 1){
        printf("Nome: ");
        fgets(nome, sizeof(nome), stdin);
        nome[strcspn(nome, "\n")] = 0; // Remove a nova linha

        printf("Telefone: ");
        fgets(telefone, sizeof(telefone), stdin);
        telefone[strcspn(telefone, "\n")] = 0; // Remove a nova linha
    

        inserirContato(&agenda, nome, telefone);

    } else if (opcao == 2) {
        printf("Nome do contato a buscar: ");
        fgets(nome, sizeof(nome), stdin);
        nome[strcspn(nome, "\n")] = 0; // Remove a nova

        if(buscarContato(agenda, nome) != NULL){
            struct Contato* contato = buscarContato(agenda, nome);
           printf("\n----------------------------------------\n");
                printf("🔍 Contato encontrado:\n");
                printf("Nome: %s\nTelefone: %s\n", contato->nome, contato->telefone);
                printf("----------------------------------------\n\n");
        } else {
            printf("\n----------------------------------------\n");
            printf("⚠️ Contato '%s' não encontrado.\n", nome);
            printf("----------------------------------------\n\n");
        }

    } else if (opcao == 3) {
       imprimirContatos(agenda);

    } else if (opcao == 4) {
         printf("\n--- Remover Contato ---\n");
        printf("Nome: ");
        fgets(nome, sizeof(nome), stdin);
        nome[strcspn(nome, "\n")] = 0; // Remove a nova linha
        removerContato(&agenda, nome);

    } else if (opcao != 5) {
        printf("\nOpção inválida. Tente novamente.\n\n");
    }

   } while(opcao != 5);

   while(agenda != NULL){
        struct Contato* temp = agenda;
        agenda = agenda->proximo;
        free(temp);
   }
   printf("Memória liberada. Programa encerrado.\n");
    return 0;

}