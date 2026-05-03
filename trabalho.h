#ifndef TRABALHO_H
#define TRABALHO_H
#define maximo_vetor 100

typedef struct Produto{
int codigo;
char nome[50];
int quantidade;
float valor;
}Produto;

typedef struct No{
    Produto produto;
    struct No *proximo;
}No;

Produto ler_produto();

void imprimir_item(Produto produto);

void inserir_no_inicio(No **lista);

void inserir_no_final(No **lista);

void inserir_no_meio(No **lista, int codigo);

void imprimir_lista(No *no);

void atualizar_item_quantidade(No **lista, int codigo,int qtd);

void atualizar_item_valor(No **lista, int codigo, float valor);

No* remover_item(No **lista, int codigo);

Produto estrutura_estatica(No *lista, Produto vetor[], int *tamanho);

int busca_binaria(Produto vetor[], int tamanho, int codigo);

void troca(Produto* x, Produto* y);

void quickSort(Produto vetor[], int menor, int tamanho);

void shellSort(Produto vetor[], int tamanho);

void insertionSort(Produto vetor[], int tamanho);


#endif // TRABALHO_H