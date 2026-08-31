#ifndef BALANCEADA_H
#define BALANCEADA_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"

int alturaNohHelper(struct nohArvore *arvore) {
    if (arvore == NULL) {
        return 0;
    }
    
    int altEsq = alturaNohHelper(arvore->esquerda);
    int altDir = alturaNohHelper(arvore->direita);
    
    if (altEsq > altDir) {
        return altEsq + 1;
    } else {
        return altDir + 1;
    }
}

char balanceada(struct nohArvore *arvore) {
    if (arvore == NULL) {
        return 1;
    }
    
    int altEsq = alturaNohHelper(arvore->esquerda);
    int altDir = alturaNohHelper(arvore->direita);
    
    int diferenca = altEsq - altDir;
    if (diferenca < 0) {
        diferenca = -diferenca;
    }
    
    if (diferenca <= 1 && balanceada(arvore->esquerda) == 1 && balanceada(arvore->direita) == 1) {
        return 1;
    }
    
    return 0;
}

#endif