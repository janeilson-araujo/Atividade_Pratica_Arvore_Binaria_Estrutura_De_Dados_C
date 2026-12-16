#include <stdlib.h>
#include <stdio.h>
#include "arvorebinaria.h"

static Parvorebi raiz;

void inserir(int dado)
{
    if (raiz == NULL)
    {
        raiz = calloc(1, sizeof(arvorebi));

        raiz->dado = dado;

        return;
    }

    Parvorebi novoNo = calloc(1, sizeof(arvorebi));
    novoNo->dado = dado;

    Parvorebi noAtual = raiz;
    int inserido = 0;

    while (inserido == 0)
    {

        if (novoNo->dado < noAtual->dado)
        {
            if (noAtual->filhoEsquerdo != NULL)
            {
                noAtual = noAtual->filhoEsquerdo;
            }
            else
            {
                noAtual->filhoEsquerdo = novoNo;
                inserido = 1;
            }
        }
        else if (novoNo->dado > noAtual->dado)
        {
            if (noAtual->filhoDireito != NULL)
            {
                noAtual = noAtual->filhoDireito;
            }
            else
            {
                noAtual->filhoDireito = novoNo;
                inserido = 1;
            }
        }
        else
        {
            free(novoNo);
            inserido = 1;
        }
    }

    return;
}

int arvoreVazia(void)
{
    return raiz == NULL;
}

static int alturaNo(Parvorebi no)
{
    int alturaEsquerda;
    int alturaDireita;

    if (no == NULL)
    {
        return -1;
    }

    alturaEsquerda = alturaNo(no->filhoEsquerdo);
    alturaDireita = alturaNo(no->filhoDireito);

    if (alturaEsquerda > alturaDireita)
    {
        return alturaEsquerda + 1;
    }

    return alturaDireita + 1;
}

int calcularAltura(void)
{
    return alturaNo(raiz);
}

static int cheia(Parvorebi no, int nivel, int altura)
{
    if (no == NULL)
    {
        return 1;
    }

    if (no->filhoEsquerdo == NULL && no->filhoDireito == NULL)
    {
        return nivel == altura;
    }

    if (no->filhoEsquerdo == NULL || no->filhoDireito == NULL)
    {
        return 0;
    }

    return cheia(no->filhoEsquerdo, nivel + 1, altura) && cheia(no->filhoDireito, nivel + 1, altura);
}

int arvoreBiCheia(void)
{
    return cheia(raiz, 0, calcularAltura());
}

static int contarNos(Parvorebi no)
{
    if (no == NULL)
    {
        return 0;
    }

    return 1 + contarNos(no->filhoEsquerdo) + contarNos(no->filhoDireito);
}

static int completa(Parvorebi no, int indice, int total)
{
    if (no == NULL)
    {
        return 1;
    }

    if (indice >= total)
    {
        return 0;
    }

    return completa(no->filhoEsquerdo, 2 * indice + 1, total) && completa(no->filhoDireito, 2 * indice + 2, total);
}

int arvoreBiCompleta(void)
{
    return completa(raiz, 0, contarNos(raiz));
}

static void preOrdem(Parvorebi no)
{
    if (no == NULL)
    {
        return;
    }

    printf(" %d", no->dado);
    preOrdem(no->filhoEsquerdo);
    preOrdem(no->filhoDireito);
}

void exibirPreOrdem(void)
{
    printf("Pre-ordem:");
    preOrdem(raiz);
    printf("\n");
}

static void posOrdem(Parvorebi no)
{
    if (no == NULL)
    {
        return;
    }

    posOrdem(no->filhoEsquerdo);
    posOrdem(no->filhoDireito);
    printf(" %d", no->dado);
}

void exibirPosOrdem(void)
{
    printf("Pos-ordem:");
    posOrdem(raiz);
    printf("\n");
}

static void simetrica(Parvorebi no)
{
    if (no == NULL)
    {
        return;
    }

    simetrica(no->filhoEsquerdo);
    printf(" %d", no->dado);
    simetrica(no->filhoDireito);
}

void exibirSimetrica(void)
{
    printf("Ordem simetrica:");
    simetrica(raiz);
    printf("\n");
}

static void liberar(Parvorebi no)
{
    if (no == NULL)
    {
        return;
    }

    liberar(no->filhoEsquerdo);
    liberar(no->filhoDireito);
    free(no);
}

void esvaziar(void)
{
    liberar(raiz);
    raiz = NULL;
}

Parvorebi buscar(int dado)
{
    Parvorebi noAtual;

    noAtual = raiz;

    while (noAtual != NULL)
    {
        if (dado < noAtual->dado)
        {
            noAtual = noAtual->filhoEsquerdo;
        }
        else if (dado > noAtual->dado)
        {
            noAtual = noAtual->filhoDireito;
        }
        else
        {
            return noAtual;
        }
    }

    return NULL;
}

static Parvorebi menorNo(Parvorebi no)
{
    Parvorebi noAtual;

    noAtual = no;

    while (noAtual->filhoEsquerdo != NULL)
    {
        noAtual = noAtual->filhoEsquerdo;
    }

    return noAtual;
}

Parvorebi menor(void)
{
    if (raiz == NULL)
    {
        return NULL;
    }

    return menorNo(raiz);
}

Parvorebi sucessor(int dado)
{
    Parvorebi noAtual;
    Parvorebi candidato;

    noAtual = raiz;
    candidato = NULL;

    while (noAtual != NULL)
    {
        if (dado < noAtual->dado)
        {
            candidato = noAtual;
            noAtual = noAtual->filhoEsquerdo;
        }
        else if (dado > noAtual->dado)
        {
            noAtual = noAtual->filhoDireito;
        }
        else
        {
            if (noAtual->filhoDireito != NULL)
            {
                return menorNo(noAtual->filhoDireito);
            }

            return candidato;
        }
    }

    return NULL;
}

static Parvorebi removerNo(Parvorebi no, int dado, int *removido)
{
    Parvorebi filho;
    Parvorebi menorDireita;

    if (no == NULL)
    {
        return NULL;
    }

    if (dado < no->dado)
    {
        no->filhoEsquerdo = removerNo(no->filhoEsquerdo, dado, removido);
        return no;
    }

    if (dado > no->dado)
    {
        no->filhoDireito = removerNo(no->filhoDireito, dado, removido);
        return no;
    }

    *removido = 1;

    if (no->filhoEsquerdo == NULL)
    {
        filho = no->filhoDireito;
        free(no);
        return filho;
    }

    if (no->filhoDireito == NULL)
    {
        filho = no->filhoEsquerdo;
        free(no);
        return filho;
    }

    menorDireita = menorNo(no->filhoDireito);
    no->dado = menorDireita->dado;
    no->filhoDireito = removerNo(no->filhoDireito, menorDireita->dado, removido);

    return no;
}

int remover(int dado)
{
    int removido;

    removido = 0;
    raiz = removerNo(raiz, dado, &removido);

    return removido;
}
