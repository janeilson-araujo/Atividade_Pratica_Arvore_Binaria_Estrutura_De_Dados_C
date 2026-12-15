# Exercício: Implementando o Tipo Abstrato Árvore Binária

## Objetivo

Praticar a implementação e manipulação de estruturas de dados do tipo Árvore Binária utilizando um TAD (Tipo Abstrato de Dados).

## Enunciado

Especifique e implemente um Tipo Abstrato de Dados chamado `TArvoreBin`, que manipule dados do tipo `int` e ofereça os seguintes serviços:

- Calcular a altura (ou profundidade) da árvore;
- Identificar se a árvore é ou não uma árvore binária cheia;
- Identificar se a árvore é ou não uma árvore binária completa;
- Exibir os elementos da árvore usando o percurso em pré-ordem;
- Exibir os elementos da árvore usando o percurso em pós-ordem;
- Exibir os elementos da árvore usando o percurso em ordem simétrica;
- Esvaziar completamente a árvore;
- Inserir um novo elemento na árvore;
- Buscar um elemento na árvore pelo valor. A função deve retornar o endereço de memória do elemento ou `NULL`, caso não encontre;
- Identificar o menor elemento da árvore. A função deve retornar o endereço de memória do elemento ou `NULL`, caso não encontre;
- Identificar o sucessor de um elemento na árvore. A função deve retornar o endereço de memória do elemento ou `NULL`, caso não encontre;
- Remover um elemento da árvore.

A implementação deve utilizar ponteiros para criar e manipular os nós da árvore.

O programa principal (`main.c`) deve ler comandos pela entrada padrão para manipular a árvore. Os comandos disponíveis são:

| Comando | Descrição |
| --- | --- |
| `-spre` | Exibe os elementos da árvore usando o percurso em pré-ordem. |
| `-spos` | Exibe os elementos da árvore usando o percurso em pós-ordem. |
| `-ssim` | Exibe os elementos da árvore usando o percurso em ordem simétrica. |
| `-c` | Esvazia a árvore. |
| `-bc` | Informa se a árvore é uma árvore binária cheia. |
| `-bt` | Informa se a árvore é uma árvore binária completa. |
| `-i X` | Insere o valor `X` na árvore. |
| `-r X` | Remove o elemento `X` da árvore. |
| `-b X` | Busca o elemento `X` na árvore e devolve um ponteiro para o elemento. |
| `-menor` | Exibe o menor elemento da árvore. |
| `-suc X` | Exibe o sucessor do elemento `X`. |
| `-a` | Exibe a altura atual da árvore. |
| `-f` | Finaliza a execução do programa. |

## Exemplo de uso

### Entrada

```text
-i 10
-i 5
-i 15
-ssim
-spre
-spos
-menor
-b 10
-a
-f
```

### Saída esperada

```text
Ordem simetrica: 5 10 15
Pre-ordem: 10 5 15
Pos-ordem: 5 15 10
Menor: 5
Elemento 10 encontrado
Altura: 1
```

## Formato de entrega

Formatos aceitos: `zip`.

> [!IMPORTANT]
> Para ser corrigido corretamente, o código entregue em um único arquivo ZIP ou Makefile deve obrigatoriamente:

- Conter um arquivo `Makefile` na raiz do arquivo ZIP;
- Conter apenas o comando de compilação na diretiva `all`, pois será executado `make all`;
- Conter apenas o comando de execução na diretiva `run`, pois será executado `make run`.

## Casos de teste

### Entrada 1

```text
-i 15
-i 10
-i 20
-i 5
-i 18
-i 25
-i 16
-i 19
-i 22
-i 30
-i 21
-i 17
-ssim
-spre
-spos
-menor
-b 10
-a
-bc
-bt
-suc 20
-f
```

### Saída esperada 1

```text
Ordem simetrica: 5 10 15 16 17 18 19 20 21 22 25 30
Pre-ordem: 15 10 5 20 18 16 17 19 25 22 21 30
Pos-ordem: 5 10 17 16 19 18 21 22 30 25 20 15
Menor: 5
Elemento 10 encontrado
Altura: 4
Nao eh arvore binaria cheia
Nao eh arvore binaria completa
sucessor de 20: 21
```

### Entrada 2

```text
-i 50
-i 17
-i 72
-i 12
-i 23
-i 54
-i 76
-bc
-bt
-a
-spre
-c
-i 50
-i 17
-i 72
-i 12
-i 23
-bc
-bt
-a
-spre
-c
-i 50
-i 17
-i 72
-i 12
-i 76
-bc
-bt
-a
-spre
-c
-i 10
-i 5
-i 15
-i 2
-i 7
-i 12
-bc
-bt
-a
-spre
-f
```

### Saída esperada 2

```text
Eh arvore binaria cheia
Eh arvore binaria completa
Altura: 2
Pre-ordem: 50 17 12 23 72 54 76
Nao eh arvore binaria cheia
Eh arvore binaria completa
Altura: 2
Pre-ordem: 50 17 12 23 72
Nao eh arvore binaria cheia
Nao eh arvore binaria completa
Altura: 2
Pre-ordem: 50 17 12 72 76
Nao eh arvore binaria cheia
Eh arvore binaria completa
Altura: 2
Pre-ordem: 10 5 2 7 15 12
```

### Entrada 3

```text
-s -f
```

### Saída esperada 3

```text
Arvore vazia
```

### Entrada 4

```text
-i 15
-i 3
-i 30
-spre
-r 3
-spre
-c
-i 15
-i 10
-i 30
-i 3
-spre
-a
-r 10
-spre
-a
-c
-i 15
-i 10
-i 30
-i 3
-i 12
-i 11
-i 13
-spre
-a
-r 10
-spre
-a
-f
```

### Saída esperada 4

```text
Pre-ordem: 15 3 30
Pre-ordem: 15 30
Pre-ordem: 15 10 3 30
Altura: 2
Pre-ordem: 15 3 30
Altura: 1
Pre-ordem: 15 10 3 12 11 13 30
Altura: 3
Pre-ordem: 15 11 3 12 13 30
Altura: 3
```

### Entrada 5

```text
-i 20
-i 10
-i 30
-b 99
-suc 30
-r 20
-ssim
-a
-f
```

### Saída esperada 5

```text
Elemento 99 nao encontrado
Sucessor de 30 nao encontrado
Ordem simetrica: 10 30
Altura: 1
```
