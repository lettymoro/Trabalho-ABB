#ifndef ESPELHO_H
#define ESPELHO_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"

void espelho(struct nohArvore *arvore) {
    if (arvore == NULL) {
        return;
    }
    
    espelho(arvore->esquerda);
    espelho(arvore->direita);
    
    struct nohArvore *temp = arvore->esquerda;
    arvore->esquerda = arvore->direita;
    arvore->direita = temp;
}

#endif