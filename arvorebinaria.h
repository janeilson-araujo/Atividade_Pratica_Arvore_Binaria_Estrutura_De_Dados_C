#ifndef ARVOREBINARIA_H
#define ARVOREBINARIA_H

typedef struct arvorebi
{
    int dado;
    struct arvorebi *filhoEsquerdo;
    struct arvorebi *filhoDireito;
} arvorebi, *Parvorebi;

void inserir(int dado);
int remover(int dado);
Parvorebi buscar(int dado);
Parvorebi menor(void);
Parvorebi sucessor(int dado);
int arvoreVazia(void);
int calcularAltura(void);
int arvoreBiCheia(void);
int arvoreBiCompleta(void);
void exibirPreOrdem(void);
void exibirPosOrdem(void);
void exibirSimetrica(void);
void esvaziar(void);

#endif
