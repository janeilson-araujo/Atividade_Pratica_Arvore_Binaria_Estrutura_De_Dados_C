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
    if (raiz->dado == NULL)
    {
        raiz->dado = dado;
        return;
    }

    Parvorebi p = calloc(1, sizeof(arvorebi));
    p->dado = dado;

    Parvorebi no = raiz;
    int inserido = 0;

    while (inserido == 0)
    {
        if (no->filhoEsquerdo != NULL || no->filhoDireito != NULL)
        {
            if (dado < no->dado && no->filhoEsquerdo != NULL)
            {
                no = no->filhoEsquerdo;
            }
            else if (dado > no->dado && no->filhoDireito != NULL)
            {
                no = no->filhoDireito;
            }
        }
        else
        {
            if (dado < no->dado && no->filhoEsquerdo == NULL)
            {
                no->filhoEsquerdo = p;
                inserido = 1;
            }
            else if (dado > no->dado && no->filhoDireito == NULL)
            {
                no->filhoDireito = p;
                inserido = 1;
            }
        }
    }
}

static void calAlt(Parvorebi no,int alturaNo, int *alturaArvore){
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

int calcularAltura(){
    int *alturaArvore = 0;
    int alturaNo = 0;
    calAlt(raiz, alturaNo, alturaArvore);

    return alturaArvore;
}
