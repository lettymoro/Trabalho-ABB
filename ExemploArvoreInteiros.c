#include <stdio.h>
#include "ArvoreBinaria.h"
#include "Utils.h"

int main(){
    pDArvore arvInt = criarArvoreBinaria();

    /* teste de inclusao */
    incluirInfo(arvInt, alocaInt(5), comparaInt);
    incluirInfo(arvInt, alocaInt(8), comparaInt);
    incluirInfo(arvInt, alocaInt(7), comparaInt);
    incluirInfo(arvInt, alocaInt(3), comparaInt);
    incluirInfo(arvInt, alocaInt(6), comparaInt);

    desenhaArvore(arvInt, imprimeInt);

    //printf("\n %d", buscarInfo(arvInt, alocaInt(7), comparaInt));

    printf("\n Qtde folhas %d \n", quantidadeFolhas(arvInt));
    printf("\n Qtde Nohs %d \n",   quantidadeNohs(arvInt));
    printf("Qtde Nohs Internos: %d\n", quantidadeNohsInternos(arvInt->raiz));
    printf("\nAs arvores sao iguais? %d\n", iguais(arvInt->raiz, arvInt->raiz, comparaInt));
    printf("A arvore eh estritamente binaria? %d\n", estritamenteBinaria(arvInt->raiz));
    
    espelho(arvInt->raiz);
    printf("Arvore espelhada com sucesso!\n");

    printf("A arvore esta balanceada? %d\n", balanceada(arvInt->raiz));
    printf("A arvore e uma ABB? %d\n", isABB(arvInt->raiz, NULL, NULL, comparaInt));

    preOrdem(arvInt, imprimeInt);

    // excluir raiz principal - com 2 filhos
    excluirInfo(arvInt, alocaInt(5), comparaInt);

    desenhaArvore(arvInt, imprimeInt);
}
