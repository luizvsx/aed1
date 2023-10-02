#include <stdio.h>
#include <stdlib.h>

typedef struct TipoFila {
    int info;
    struct TipoFila *prox;
} TipoFila;

typedef struct Fila {
    TipoFila *pPrimeiro;
} Fila;

void inicializaFila(Fila *fila) {
    fila->pPrimeiro = NULL;
}

void enqueue(Fila *fila, int valor) {
    TipoFila *novo = (TipoFila *)malloc(sizeof(TipoFila));
    novo->info = valor;
    novo->prox = NULL;

    if (fila->pPrimeiro == NULL) {
        fila->pPrimeiro = novo;
    } else {
        TipoFila *aux = fila->pPrimeiro;
        while (aux->prox != NULL) {
            aux = aux->prox;
        }
        aux->prox = novo;
    }
}

int dequeue(Fila *fila) {
    if (fila->pPrimeiro == NULL) {
        return -1;
    }

    TipoFila *aux = fila->pPrimeiro;
    int valor = aux->info;
    fila->pPrimeiro = aux->prox;
    free(aux);

    return valor;
}

int countStudents(int *students, int studentsSize, int *sandwiches, int sandwichesSize) {
    Fila fila;
    inicializaFila(&fila);

    for (int i = 0; i < studentsSize; i++) {
        enqueue(&fila, students[i]);
    }
    //printa fila
    TipoFila *aux = fila.pPrimeiro;
    while (aux != NULL) {
        printf("%d ", aux->info);
        aux = aux->prox;
        
    }
    int cont = 0;
    for ( int j = 0; j < sandwichesSize && fila.pPrimeiro != NULL; cont++) {
        if(cont == 10) {
            break;
        }
        if (fila.pPrimeiro->info == sandwiches[j]) {
            dequeue(&fila);
            studentsSize--;
            j++;
            
        } else {
            enqueue(&fila, dequeue(&fila));
        }
        
        
       
    }

    return studentsSize;
}

int main() {
    int students[] = {1,1,0,0};
    int sandwiches[] = {0,1,0,1};
    int studentsSize = sizeof(students) / sizeof(students[0]);
    int sandwichesSize = sizeof(sandwiches) / sizeof(sandwiches[0]);
    int result = countStudents(students, studentsSize, sandwiches, sandwichesSize);

    printf("\nAlunos restantes na fila: %d\n", result);
    
    return 0;
}
