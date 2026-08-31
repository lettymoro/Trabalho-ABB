# Árvores Binárias de Busca (ABB) - Estrutura de Dados

**Autor(a):** Letícia Moro
**Instituição:** Universidade Tecnológica Federal do Paraná (UTFPR) - Câmpus Medianeira[cite: 2]

Este repositório contém a implementação em **C** das funções solicitadas na Lista de Exercícios de Árvores e Grafos[cite: 2].

## Funções Implementadas

As seguintes operações foram desenvolvidas conforme as solicitações dos exercicios [cite: 2]:

1. **Quantidade de Nós Internos** (`quantidadeNohsInternos`)[cite: 2]
2. **Igualdade entre Árvores** (`iguais`)[cite: 2]
3. **Árvore Estritamente Binária** (`estritamenteBinaria`)[cite: 2]
4. **Espelhamento de Árvore** (`espelho`)[cite: 2]
5. **Árvore Balanceada** (`balanceada`)[cite: 2]
6. **Verificação de Árvore Binária de Busca** (`isABB`)[cite: 2]

## Como compilar e executar

O projeto pode ser facilmente compilado via GCC:
```bash
gcc ExemploArvoreInteiros.c -o ExemploArvoreInteiros
./ExemploArvoreInteiros


## Provas de Execução

Para comprovar o funcionamento fora do ambiente de desenvolvimento (VS Code), abaixo estão os resultados da compilação e execução.

### Saída do Terminal

```text

+----8 -           
|    +----7 -                
|         +----6 -                     
5 -      
+----3 -           

 -1194598368
 Qtde folhas 2 

 Qtde Nohs 5 
Qtde Nohs Internos: 3

As arvores sao iguais? 1
A arvore eh estritamente binaria? 0
Arvore espelhada com sucesso!
A arvore esta balanceada? 0
A arvore e uma ABB? 1

+----3 -           
5 -      
|         +----6 -                     
|    +----7 -                
+----8 - 

### Captura de Tela

![Prova de Execução do Código](prova_execucao.png)

*A imagem acima comprova a execução, demonstrando os testes das funções recursivas implementadas.*