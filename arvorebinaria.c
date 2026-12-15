#include <stdlib.h>
#include <stdio.h>

typedef struct arvorebi{
    int dado;
    struct arvorebi *filhoEsquerdo;
    struct arvorebi *filhoDireito;
}arvorebi, *Parvoreib;

