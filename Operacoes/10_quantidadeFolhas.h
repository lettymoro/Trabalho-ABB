#ifndef QTDEFOLHAS_ARVORE_BINARIA_H
#define QTDEFOLHAS_ARVORE_BINARIA_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"

int quantidadeFolhasRecursiva(struct nohArvore *raiz){
    if (raiz == NULL)
        return 0;

    if (raiz->esquerda == NULL && raiz->direita == NULL)
        return 1;

    return quantidadeFolhasRecursiva(raiz->esquerda) +
           quantidadeFolhasRecursiva(raiz->direita);
}

int quantidadeFolhas(pDArvore arvore){
    return quantidadeFolhasRecursiva((struct nohArvore *)arvore->raiz);
}

#endif