#ifndef IGUAI_H
#define IGUAI_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"
#include "../TAD_Arvore.h"

int iguais(struct nohArvore *arvore1, struct nohArvore *arvore2, FuncaoComparacao fc) {
    if (arvore1 == NULL && arvore2 == NULL) {
        return 1;
    }
    
    if (arvore1 == NULL || arvore2 == NULL) {
        return 0;
    }
    
    if (fc(arvore1->info, arvore2->info) == 0) {
        return iguais(arvore1->esquerda, arvore2->esquerda, fc) && 
               iguais(arvore1->direita, arvore2->direita, fc);
    }
    
    return 0;
}

#endif