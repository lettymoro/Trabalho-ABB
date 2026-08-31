#ifndef INCLUIR_INFO_H
#define INCLUIR_INFO_H

#include <stdlib.h>
#include "0_struct_Arvore.h"
#include "0_struct_Descritor.h"
#include "../TAD_Arvore.h"

/* --------------------------*/
struct nohArvore* incluirInfoRecursivo(struct nohArvore *raiz, void *info, FuncaoComparacao pfc){

   // caso base
   if (raiz == NULL){
      struct nohArvore *novo = malloc(sizeof(struct nohArvore));
      novo->info     = info;
      novo->esquerda = NULL;
      novo->direita  = NULL;

      return novo;
   }

   // caso recursivo
   if (pfc(raiz->info, info) <= 0)
      raiz->esquerda = incluirInfoRecursivo(raiz->esquerda, info, pfc);
   else
       raiz->direita = incluirInfoRecursivo(raiz->direita, info, pfc);

   return raiz;
}

/* ----------------------------------------------------------*/
void incluirInfo(pDArvore arvore, void *info, FuncaoComparacao pfc){
    arvore->raiz = incluirInfoRecursivo(arvore->raiz, info, pfc);
    arvore->quantidadeNohs++;
}

#endif