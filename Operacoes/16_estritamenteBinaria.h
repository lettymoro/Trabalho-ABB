#ifndef ESTRITAMENTE_BINARIA_H
#define ESTRITAMENTE_BINARIA_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"

int estritamenteBinaria(struct nohArvore *arvore) {
    if (arvore == NULL) {
        return 1;
    }
    
    if (arvore->esquerda == NULL && arvore->direita == NULL) {
        return 1;
    }
    
    if ((arvore->esquerda == NULL && arvore->direita != NULL) || 
        (arvore->esquerda != NULL && arvore->direita == NULL)) {
        return 0;
    }
    
    return estritamenteBinaria(arvore->esquerda) && estritamenteBinaria(arvore->direita);
}

#endif