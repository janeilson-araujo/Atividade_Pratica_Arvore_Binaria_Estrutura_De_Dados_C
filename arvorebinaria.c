#include <stdlib.h>
#include <stdio.h>

typedef struct arvorebi
{
    int dado;
    struct arvorebi *filhoEsquerdo;
    struct arvorebi *filhoDireito;
} arvorebi, *Parvorebi;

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
    }

    return;
}

static void calAlt(Parvorebi no, int alturaNo, int *alturaArvore)
{
    if (no->filhoEsquerdo != NULL)
    {
        calAlt(no->filhoEsquerdo, alturaNo + 1, alturaArvore);
    }
    if (no->filhoDireito != NULL)
    {
        calAlt(no->filhoDireito, alturaNo + 1, alturaArvore);
    }

    if (alturaNo > alturaArvore)
    {
        alturaArvore = alturaNo;
    }
}

int calcularAltura()
{
    int *alturaArvore = 0;
    int alturaNo = 0;
    calAlt(raiz, alturaNo, alturaArvore);

    return alturaArvore;
}

int arvoreBiCheia()
{

}

int arvoreBiCompleta()
{

}