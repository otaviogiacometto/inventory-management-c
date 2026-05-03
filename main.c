#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define maximo_vetor 100
#include "trabalho.h"

int main(){
    No *remover, *lista = NULL;
    int opcao, codigo, opcao2, opcao3, opcao4, opcao5, quantidade, tamanho, busca;
    float valor;
    Produto vetor[maximo_vetor];
    

    do{
        printf("\n0-Sair do programa\n1-Adicionar produto\n2-Remover produto\n3-Atualizar produto\n4-Imprimir lista\n5-Passar para estrura de dados estatica\n");
        scanf("%d", &opcao);
        getchar();

        if(opcao == 1){
            printf("\n1-Adicionar no inicio\n2-Adicionar no final\n3-Adicionar no meio\n");
            scanf("%d", &opcao2);
            if(opcao2 == 1){
                inserir_no_inicio(&lista);
            }
            else if(opcao2 == 2){
                inserir_no_final(&lista);
            }
            else if(opcao2 == 3){
                printf("\nDigite o codigo do produto que antecederá o produto que voce vai adicionar: ");
                scanf("%d", &codigo);
                inserir_no_meio(&lista, codigo);
            }
            else{
                printf("\nOpção invalida\n");
            }
        }
        else if(opcao == 2){
            printf("\nDigite o codigo do produto que deseja remover: ");
            scanf("%d", &codigo);
            remover = remover_item(&lista, codigo);
            free(remover);
        }
        else if(opcao == 3){
            printf("\n1-Atualizar quantidade\n2-Atualizar valor\n");
            scanf("%d", &opcao3);
            if(opcao3 == 1){
                printf("\nDigite o codigo do produto que deseja atualizar, e a nova quantidade: ");
                scanf("%d", &codigo);
                scanf("%d", &quantidade);
                atualizar_item_quantidade(&lista, codigo, quantidade);
            }
            else if(opcao3 == 2){
                printf("\nDigite o codigo do produto que deseja atualizar, e a novo valor: ");
                scanf("%d", &codigo);
                scanf("%f", &valor);
                atualizar_item_valor(&lista, codigo, valor);
            }
            else{
                printf("\nopção invalida\n");
            }
        }
        else if(opcao == 4){
            imprimir_lista(lista);
        }
        else if(opcao == 5){
            
            estrutura_estatica(lista, vetor, &tamanho);
            int i = 0;
        
            do{
            printf("\n0-Sair\n1-Imprimir lista\n2-Encontrar elemento na lista\n3-Ordenar a lista\n");  
            scanf("%d", &opcao4); 
            if(opcao4 == 1){
                printf("\n\nLISTA\n");
                while(i < tamanho){
                        printf("\nCodigo do produto: %d", vetor[i].codigo);
                        printf("\nNome do produto: %s", vetor[i].nome);
                        printf("\nQuantidade: %d", vetor[i].quantidade);
                        printf("\nValor do produto: RS %.2f\n", vetor[i].valor);
                        i++;
                }
            }
            else if(opcao4 == 2){
                scanf("%d", &codigo);
                busca = busca_binaria(vetor, tamanho, codigo);
                if(busca == -1){
                    printf("\nElemento não encontrado\n");
                }else{
                printf("\nELEMENTO ENCONTRADO\n"); 
                printf("\nCodigo do produto: %d", vetor[busca].codigo);
                printf("\nNome do produto: %s", vetor[busca].nome);
                printf("\nQuantidade: %d", vetor[busca].quantidade);
                printf("\nValor do produto: RS %.2f\n", vetor[busca].valor);
                }
            }
            else if(opcao4 == 3){
                printf("\n1-QuickSort\n2-Shell Sort\n3-Insertion Sort\n");
                scanf("%d", &opcao5);
                
                if(opcao5 == 1){
                    quickSort(vetor, 0, tamanho - 1);
                }   
                else if(opcao5 == 2){
                    shellSort(vetor, tamanho);
                }
                else if(opcao5 == 3){
                    insertionSort(vetor, tamanho);
                }
            }
            }while(opcao4 != 0);
        }
        else if(opcao != 0){
            printf("\nopção invalida\n");
        }

    }while(opcao != 0);



    return 0;
}