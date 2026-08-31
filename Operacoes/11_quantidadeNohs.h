#ifndef QTDENOHS_ARVORE_BINARIA_H
#define QTDENOHS_ARVORE_BINARIA_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"

int quantidadeNohsRecursiva(struct nohArvore *raiz){
    if (raiz == NULL)
        return 0;

    return 1 + quantidadeNohsRecursiva(raiz->esquerda) +
               quantidadeNohsRecursiva(raiz->direita);
}

int quantidadeNohs(pDArvore arvore){
    return quantidadeNohsRecursiva((struct nohArvore *)arvore->raiz);
}

#endif