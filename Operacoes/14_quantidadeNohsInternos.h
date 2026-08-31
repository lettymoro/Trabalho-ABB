#ifndef QUANTIDADE_NOHS_INTERNOS_H
#define QUANTIDADE_NOHS_INTERNOS_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"

int quantidadeNohsInternos(struct nohArvore *arvore) {
    if (arvore == NULL) {
        return 0;
    }
    
    if (arvore->esquerda == NULL && arvore->direita == NULL) {
        return 0;
    }
    
    return 1 + quantidadeNohsInternos(arvore->esquerda) + quantidadeNohsInternos(arvore->direita);
}

#endif