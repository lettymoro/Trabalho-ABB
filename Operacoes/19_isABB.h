#ifndef ISABB_H
#define ISABB_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"
#include "../TAD_Arvore.h"

int isABB(struct nohArvore *arvore, void *min, void *max, FuncaoComparacao fc) {
    if (arvore == NULL) {
        return 1;
    }
    
    if (min != NULL && fc(arvore->info, min) <= 0) {
        return 0;
    }
    
    if (max != NULL && fc(arvore->info, max) >= 0) {
        return 0;
    }
    
    return isABB(arvore->esquerda, min, arvore->info, fc) && 
           isABB(arvore->direita, arvore->info, max, fc);
}

#endif