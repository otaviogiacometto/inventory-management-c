# 📦 Gerenciamento de Estoque

Trabalho da disciplina **Algoritmos e Estrutura de Dados 1 (AED1)**  
Universidade Federal de Goiás – Instituto de Informática

---

## 📖 Sobre o Projeto

Aplicação em C para gerenciamento de itens em estoque, combinando estruturas de dados dinâmicas e estáticas. O sistema permite:

1. **Gerenciar** produtos em uma lista encadeada (adicionar, remover, atualizar)
2. **Converter** a lista para um vetor estático
3. **Ordenar** o vetor com três algoritmos diferentes
4. **Buscar** produtos com busca binária

---

## 🚀 Como Compilar e Executar

```bash
gcc main.c trabalho.c -o estoque
./estoque
```

---

## 🗂️ Funcionalidades

### Lista Encadeada (Estrutura Dinâmica)
- Adicionar produto no início, fim ou meio da lista
- Remover produto pelo código
- Atualizar quantidade ou valor de um produto
- Imprimir todos os produtos da lista

### Vetor Estático
- Converter a lista encadeada para um vetor
- Busca binária por código do produto
- Ordenação por três algoritmos:
  - **QuickSort**
  - **ShellSort**
  - **Insertion Sort**

---

## ⚙️ Complexidade das Funções

| Função | Complexidade |
|---|---|
| `ler_produto` | O(1) |
| `imprimir_item` | O(1) |
| `inserir_no_inicio` | O(1) |
| `inserir_no_final` | O(n) |
| `inserir_no_meio` | O(n) |
| `imprimir_lista` | O(n) |
| `atualizar_item_quantidade` | O(n) |
| `atualizar_item_valor` | O(n) |
| `remover_item` | O(n) |
| `estrutura_estatica` | O(n) |
| `busca_binaria` | O(log n) |
| `quickSort` | O(n²) |
| `shellSort` | O(n log n) |
| `insertionSort` | O(n²) |

---

## 🗂️ Estrutura do Repositório

```
.
├── main.c        # Menu interativo e fluxo principal
├── trabalho.c    # Implementação de todas as funções
├── trabalho.h    # Definição das structs e protótipos
└── README.md
```

---

## 👥 Autor

Otávio Martins 
Instituto de Informática – Universidade Federal de Goiás
