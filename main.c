#include <stdio.h>
#include <string.h>
#include "arvorebinaria.h"

static int comandoComValor(char *comando)
{
    if (strcmp(comando, "-i") == 0)
    {
        return 1;
    }

    if (strcmp(comando, "-r") == 0)
    {
        return 1;
    }

    if (strcmp(comando, "-b") == 0)
    {
        return 1;
    }

    if (strcmp(comando, "-suc") == 0)
    {
        return 1;
    }

    return 0;
}

int main()
{
    char comando[20];
    int valor;
    Parvorebi no;

    valor = 0;

    while (scanf("%19s", comando) == 1)
    {
        if (strcmp(comando, "-f") == 0)
        {
            break;
        }

        if (comandoComValor(comando) == 1)
        {
            if (scanf("%d", &valor) != 1)
            {
                break;
            }
        }

        if (strcmp(comando, "-i") == 0)
        {
            inserir(valor);
        }
        else if (strcmp(comando, "-r") == 0)
        {
            remover(valor);
        }
        else if (strcmp(comando, "-c") == 0)
        {
            esvaziar();
        }
        else if (strcmp(comando, "-b") == 0)
        {
            no = buscar(valor);

            if (no == NULL)
            {
                printf("Elemento %d nao encontrado\n", valor);
            }
            else
            {
                printf("Elemento %d encontrado\n", valor);
            }
        }
        else if (strcmp(comando, "-menor") == 0)
        {
            no = menor();

            if (no == NULL)
            {
                printf("Arvore vazia\n");
            }
            else
            {
                printf("Menor: %d\n", no->dado);
            }
        }
        else if (strcmp(comando, "-suc") == 0)
        {
            no = sucessor(valor);

            if (no == NULL)
            {
                printf("Sucessor de %d nao encontrado\n", valor);
            }
            else
            {
                printf("sucessor de %d: %d\n", valor, no->dado);
            }
        }
        else if (strcmp(comando, "-a") == 0)
        {
            printf("Altura: %d\n", calcularAltura());
        }
        else if (strcmp(comando, "-bc") == 0)
        {
            if (arvoreBiCheia() == 1)
            {
                printf("Eh arvore binaria cheia\n");
            }
            else
            {
                printf("Nao eh arvore binaria cheia\n");
            }
        }
        else if (strcmp(comando, "-bt") == 0)
        {
            if (arvoreBiCompleta() == 1)
            {
                printf("Eh arvore binaria completa\n");
            }
            else
            {
                printf("Nao eh arvore binaria completa\n");
            }
        }
        else if (strcmp(comando, "-spre") == 0)
        {
            if (arvoreVazia() == 1)
            {
                printf("Arvore vazia\n");
            }
            else
            {
                exibirPreOrdem();
            }
        }
        else if (strcmp(comando, "-spos") == 0)
        {
            if (arvoreVazia() == 1)
            {
                printf("Arvore vazia\n");
            }
            else
            {
                exibirPosOrdem();
            }
        }
        else if (strcmp(comando, "-ssim") == 0 || strcmp(comando, "-s") == 0)
        {
            if (arvoreVazia() == 1)
            {
                printf("Arvore vazia\n");
            }
            else
            {
                exibirSimetrica();
            }
        }
    }

    esvaziar();

    return 0;
}
