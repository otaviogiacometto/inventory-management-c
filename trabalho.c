#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define maximo_vetor 100
#include "trabalho.h"

Produto ler_produto(){
    Produto produto;
    printf("\nDigite o codigo do produto: ");
    scanf("%d", &produto.codigo);
    printf("Digite o nome do produto:");
    scanf("%s", produto.nome);
    printf("Qual a quantidade do produto:");
    scanf("%d", &produto.quantidade);
    printf("Qual o valor do produto:");
    scanf("%f", &produto.valor);

    return produto;
}

void imprimir_item(Produto produto){
    printf("\nCodigo do produto: %d", produto.codigo);
    printf("\nNome do produto: %s", produto.nome);
    printf("\nQuantidade: %d", produto.quantidade);
    printf("\nValor do produto: RS %.2f\n", produto.valor);
}

void inserir_no_inicio(No **lista){
    No *novo = malloc(sizeof(No));
   
    if(novo){
        novo->produto = ler_produto();
        novo->proximo = *lista;
        *lista = novo;
       
    }else
        printf("Erro ao alocar memoria");
}

void inserir_no_final(No **lista){
    No *aux, *novo = malloc(sizeof(No));
   
    if(novo){
        novo->produto = ler_produto();
        novo->proximo = NULL;
        if(*lista == NULL){
            *lista = novo;
        }
        else{
            aux = *lista;
            while(aux->proximo != NULL)
                aux = aux->proximo;
            aux->proximo = novo;
        }
       
    }else
        printf("erro ao alocar memoria");
}

void inserir_no_meio(No **lista, int codigo){
    No *aux, *novo = malloc(sizeof(No));
   
    if(novo){
        novo->produto = ler_produto();
        if(*lista == NULL){
            novo->proximo = NULL;
            *lista = novo;
        }else{
            aux = *lista;
            while(aux->produto.codigo != codigo && aux->proximo)
                aux = aux->proximo;
            novo->proximo = aux->proximo;
            aux->proximo = novo;
        }
    }else
        printf("Erro ao alocar memoria");
}

void imprimir_lista(No *no){
    printf("\nLISTA:\n ");
    while(no){
        imprimir_item(no->produto);
        no = no->proximo;
    }

    
}

void atualizar_item_quantidade(No **lista, int codigo,int qtd){
    No *aux;

        if(*lista){
        if((*lista)->produto.codigo == codigo){
            (*lista)->produto.quantidade = qtd;
        }
        else{
            aux = *lista;
            while(aux->proximo && aux->proximo->produto.codigo != codigo)
                aux = aux->proximo;
            if(aux->proximo){
                aux->proximo->produto.quantidade = qtd;
            }
        }
    }

}   

void atualizar_item_valor(No **lista, int codigo, float valor){
    No *aux;

        if(*lista){
        if((*lista)->produto.codigo == codigo){
            (*lista)->produto.valor = valor;
        }
        else{
            aux = *lista;
            while(aux->proximo && aux->proximo->produto.codigo != codigo)
                aux = aux->proximo;
            if(aux->proximo){
                aux->proximo->produto.valor = valor;
            }
        }
    }

}

No* remover_item(No **lista, int codigo){ 
    No *aux, *remover = NULL;
   
    if(*lista){
        if((*lista)->produto.codigo == codigo){
            remover = *lista;
            *lista = remover->proximo;
        }
        else{
            aux = *lista;
            while(aux->proximo && aux->proximo->produto.codigo != codigo)
                aux = aux->proximo;
            if(aux->proximo){
                remover = aux->proximo;
                aux->proximo = remover->proximo;
            }
        }
    }

    return remover;
}

Produto estrutura_estatica(No *lista, Produto vetor[], int *tamanho){
    No *aux = lista;
    int i = 0;
    
    while(aux && i < maximo_vetor){
        vetor[i] = aux->produto;
        aux = aux->proximo;
        i++;
    }
    
    *tamanho = i;
} 


int busca_binaria(Produto vetor[], int tamanho, int codigo) {
    int inicio = 0;
    int fim = tamanho - 1;

    while (inicio <= fim) {
        int meio = inicio + (fim - inicio) / 2;
        if (vetor[meio].codigo == codigo) {
            return meio;
        } else if (vetor[meio].codigo < codigo) {
            inicio = meio + 1;
        } else {
            fim = meio - 1;
        }
    }

    return -1;
}

void troca(Produto* x, Produto* y) {
    Produto aux = *x;
    *x = *y;
    *y = aux;
}

void quickSort(Produto vetor[], int menor, int tamanho) {
    if (menor < tamanho) {
        int pivo = vetor[tamanho].codigo;
        int i = menor - 1;

        for (int j = menor; j <= tamanho - 1; j++) {
            if (vetor[j].codigo < pivo) {
                i++;
                troca(&vetor[i], &vetor[j]);
            }
        }
        troca(&vetor[i + 1], &vetor[tamanho]);

        quickSort(vetor, menor, i);
        quickSort(vetor, i + 2, tamanho);
    }
}

void shellSort(Produto vetor[], int tamanho) {
    int intervalo, i, j;
    Produto valor;
    for (intervalo = tamanho / 2; intervalo > 0; intervalo /= 2) {
        for (i = intervalo; i < tamanho; i++) {
            valor = vetor[i];
            j = i;
            while (j >= intervalo && vetor[j - intervalo].codigo > valor.codigo) {
                troca(&vetor[j], &vetor[j - intervalo]);
                j -= intervalo;
            }
            vetor[j] = valor;
        }
    }
}

void insertionSort(Produto vetor[], int tamanho) {
    int i, j;
    Produto valor;
    i = 1;
    
    for (i; i < tamanho; i++) {
        valor = vetor[i];
        j = i - 1;

        while (j >= 0 && vetor[j].codigo > valor.codigo) {
            vetor[j + 1] = vetor[j];
            j--;
        }

        vetor[j + 1] = valor;
    }
}
