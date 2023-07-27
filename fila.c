#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct SProduto {
    int codigo;
    char nome[30];
    float preco;
} SProduto;

typedef struct STipoFila {
    SProduto info; // Agora é uma cópia completa de SProduto
    struct STipoFila *pNext;
} STipoFila;

typedef struct SFila {
    STipoFila *pFirst;
    STipoFila *pLast;
} SFila;

void INIT(SFila *pFila) {
    pFila->pFirst = NULL;
    pFila->pLast = NULL;
}

bool PUSH(SProduto info, SFila *pFila) {
    STipoFila *newNode = (STipoFila*)malloc(sizeof(STipoFila));
    if (newNode == NULL) {
        return false; 
    }

    newNode->info = info; 
    newNode->pNext = NULL;

    if (pFila->pFirst == NULL) {
        pFila->pFirst = pFila->pLast = newNode;
    } else {
        pFila->pLast->pNext = newNode;
        pFila->pLast = newNode;
    }

    return true;
}
bool POP(SFila *pFila){
    if (pFila->pFirst == NULL) {
        return false; 
    }

    STipoFila *pAux = pFila->pFirst;
    pFila->pFirst = pFila->pFirst->pNext;
    free(pAux);
    return true;

}

bool PRINT(SFila *pFila) {
    STipoFila *pAux = pFila->pFirst;
    while (pAux != NULL) {
        printf("Codigo: %d\n", pAux->info.codigo);
        printf("Nome: %s\n", pAux->info.nome);
        printf("Preco: %.2f\n", pAux->info.preco);
        pAux = pAux->pNext;
    }
    return true;
}

int main() {
    SFila fila;
    INIT(&fila);
    SProduto info;
    info.codigo = 1;
    strcpy(info.nome, "Arroz");
    info.preco = 5.00;
    PUSH(info, &fila);
    info.codigo = 1;
    strcpy(info.nome, "feijao");
    info.preco = 5.00;
    PUSH(info, &fila);

    PRINT(&fila);
    POP(&fila);
    PRINT(&fila);

    return 0;
}
