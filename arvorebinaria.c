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

    while (/* a definir*/)
    {
        if (no->filhoEsquerdo != NULL || no->filhoDireito != NULL)
        {
            if (dado < no->dado)
            {
                no = no->filhoEsquerdo;
            }
            else if (dado > no->dado)
            {
                no = no->filhoDireito;
            }
        }

        if (dado < no->dado || no->filhoEsquerdo == NULL)
        {
            no->filhoEsquerdo = p;
        }
        else if (dado > no->dado || no->filhoDireito == NULL)
        {
            no->filhoDireito = p;
        }
    }
}

int calcularaltura()
{
}