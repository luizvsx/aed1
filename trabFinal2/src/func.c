#include<stdio.h>
#include<stdlib.h>
#include"func.h"
#include<time.h>


Matrix* matrix_create() {
    int m, n;
    scanf("%d %d", &m, &n); // Ler o número de linhas e colunas
    Matrix* head = (Matrix*)malloc(sizeof(Matrix));
    if (head == NULL) {
        printf("Erro de alocacao de memoria");
        exit(1);
    }
    head->right = head;
    head->below = head;
    head->line = -1;
    head->column = -1;
    head->info = 0.0;

    Matrix* aux = head;

        for (int i = 0; i < m; i++) {
            Matrix* newCell = (Matrix*)malloc(sizeof(Matrix));
            newCell->line = -1;
            newCell->column = i + 1;
            newCell->info = 0.0;
            newCell->below = newCell;
            newCell->right = head;
            aux->right = newCell;
            aux = aux->right;
        }
    aux = head->right; // Reinicializa aux para a primeira célula da linha
    Matrix* auxline = head;
    // Criação das células da matriz das linhas   
        for (int i = 0; i < n; i++) {
            Matrix* newCell = (Matrix*)malloc(sizeof(Matrix));
            newCell->line = i + 1;
            newCell->column = -1;
            newCell->info = 0.0;
            newCell->right = newCell;
            newCell->below = head;
            auxline->below = newCell;
            auxline = auxline->below;
        }
 
for (int k = 0; k < m; k++) {
    Matrix* prevL = NULL; // Mova a declaração para dentro deste loop
    for (int l = 0; l < n; l++) {
        int i, j;
        float valor;
        scanf("%d %d %f", &i, &j, &valor); // Ler a posição (i, j) e o valor
        
        if (i == -1 && j == -1) {
            return head;
        }
        
        if (valor != 0.0) {
            Matrix* newCell = (Matrix*)malloc(sizeof(Matrix));
            newCell->line = i;
            newCell->column = j;
            newCell->info = valor;

            auxline = head;
            while (auxline->line != newCell->line) {
                auxline = auxline->below;
            }

            Matrix* aux = head;
            while (aux->column != newCell->column) {
                aux = aux->right;
            }
            
            if (prevL == NULL) {
                newCell->right = auxline;
                auxline->right = newCell;
                prevL = newCell;
            } else {
                prevL->right = newCell;
                newCell->right = auxline;
                prevL = newCell;
            }
            
            Matrix* prevC = NULL; // Mova a declaração para dentro deste loop
            if (prevC == NULL) {
                newCell->below = aux;
                aux->below = newCell;
                prevC = newCell;
            }
            if (prevC->column == newCell->column) {
                prevC->below = newCell;
                newCell->below = aux;
                prevC = newCell;
            } else {
                if (aux->below == aux) {
                    aux->below = newCell;
                    newCell->below = aux;
                } else {
                    Matrix* aux2 = aux;
                    do {
                        aux = aux->below;
                    } while (aux->below == aux2);
                    newCell->below = aux2;
                    aux->below = newCell;
                }
            }
        }
    }
}
return head;
}

    
void print_matrix(Matrix* head) {
    Matrix* row = head->below;
    
    while (row != head) {
        Matrix* node = row->right;
        
        do {
            if (node->info != 0.0) {
                printf("Linha: %d, Coluna: %d, Valor: %.2f\n", node->line, node->column, node->info);
            }
            node = node->right;
        } while (node != row->right);
        
        row = row->below;
    }
}

void matrix_destroy(Matrix* m) {
    Matrix* row = m->below;

    while (row != m) {
        Matrix* node = row->right;

        while (node != row) {
            Matrix* nextNode = node->right;
            free(node); // Libera a memória alocada para o nó
            node = nextNode;
        }

        Matrix* nextRow = row->below;
        free(row); // Libera a memória alocada para o nó de linha
        row = nextRow;
    }

    free(m); // Libera a memória alocada para o nó cabeça
}
Matrix* matrix_add(Matrix* m, Matrix* n) {
    // Verifica se as matrizes têm as mesmas dimensões
    if (m->line != n->line || m->column != n->column) {
        printf("As matrizes não têm as mesmas dimensões para a soma.\n");
        return NULL; // Retorna NULL se as dimensões forem diferentes
    }

    Matrix* result = matrix_create(); // Cria uma nova matriz para armazenar a soma

    for (int i = 1; i <= m->line; i++) {
        for (int j = 1; j <= m->column; j++) {
            float sum = matrix_getelem(m, i, j) + matrix_getelem(n, i, j);
            
            if (sum != 0.0) {
                matrix_setelem(result, i, j, sum);
            }
        }
    }

    return result;
}

Matrix* matrix_multiply(Matrix* m, Matrix* n) {
    // Verifica se as matrizes podem ser multiplicadas
    if (m->column != n->line) {
        printf("As matrizes não podem ser multiplicadas.\n");
        return NULL;
    }

    Matrix* result = matrix_create(); // Cria uma nova matriz para armazenar o resultado

    for (int i = 0; i < m->line; i++) {
        for (int j = 0; j < n->column; j++) {
            float sum = 0.0;
            
            // Calcula o valor do elemento resultante na posição (i+1, j+1)
            for (int k = 0; k < m->column; k++) {
                sum += matrix_getelem(m, i + 1, k + 1) * matrix_getelem(n, k + 1, j + 1);
            }
            
            // Define o valor no resultado se não for zero
            if (sum != 0.0) {
                matrix_setelem(result, i + 1, j + 1, sum);
            }
        }
    }

    return result;
}


Matrix* matrix_transpose(Matrix* m) {
    Matrix* result = matrix_create(); // Cria uma nova matriz para armazenar a transposta

    // Define as dimensões da matriz transposta
    result->line = m->column;
    result->column = m->line;

    // Preenche a matriz transposta com os elementos trocados
    for (int i = 1; i <= m->line; i++) {
        for (int j = 1; j <= m->column; j++) {
            float value = matrix_getelem(m, i, j);
            if (value != 0.0) {
                matrix_setelem(result, j, i, value);
            }
        }
    }

    return result;
}
float matrix_getelem(Matrix* m, int x, int y) {
    // Verifica se os índices estão dentro dos limites da matriz
    if (x < 1 || x > m->line || y < 1 || y > m->column) {
        printf("Índices fora dos limites da matriz.\n");
        return 0.0;
    }

    Matrix* row = m->below;
    while (row->line != x) {
        row = row->below;
    }

    Matrix* node = row->right;
    while (node->column != y) {
        node = node->right;
    }

    return node->info;
}


void matrix_setelem(Matrix* m, int x, int y, float elem) {
    // Verifica se os índices estão dentro dos limites da matriz
    if (x < 1 || x > m->line || y < 1 || y > m->column) {
        printf("Índices fora dos limites da matriz.\n");
        return;
    }

    Matrix* row = m->below;
    while (row->line != x) {
        row = row->below;
    }

    Matrix* node = row->right;
    while (node->column != y) {
        node = node->right;
    }

    node->info = elem;
}

Matrix* matrix_create2(unsigned int m) {
    Matrix* head = (Matrix*)malloc(sizeof(Matrix));
    if (head == NULL) {
        printf("Erro de alocacao de memoria");
        exit(1);
    }
    head->right = head;
    head->below = head;
    head->line = -1;
    head->column = -1;
    head->info = 0.0;

    Matrix* aux = head;
    int j = m/2;
    for (int i = 0; i < j ; i++) {
        Matrix* newCell = (Matrix*)malloc(sizeof(Matrix));
        newCell->line = -1;
        newCell->column = i + 1;
        newCell->info = 0.0;
        newCell->below = newCell;
        newCell->right = head;
        aux->right = newCell;
        aux = aux->right;
    }
    aux = head->right; // Reinicializa aux para a primeira célula da linha
    Matrix* auxline = head;
    int k = m/2;
    // Criação das células da matriz das linhas   
    for (int i = 0; i < k; i++) {
        Matrix* newCell = (Matrix*)malloc(sizeof(Matrix));
        newCell->line = i + 1;
        newCell->column = -1;
        newCell->info = 0.0;
        newCell->right = newCell;
        newCell->below = head;
        auxline->below = newCell;
        auxline = auxline->below;
    }
    
    srand(time(NULL)); // Inicializa o gerador de números aleatórios com o tempo atual
    int f = m/2;
    int n = m/2;
    for (int k = 0; k < f; k++) {
        Matrix* prevL = NULL;
        for (int l = 0; l < n; l++) {
            int i, j;
            float valor;
            i = k + 1;
            j = l + 1;
            valor = (float)(rand() % 199 - 99);
                Matrix* newCell = (Matrix*)malloc(sizeof(Matrix));
                newCell->line = i;
                newCell->column = j;
                newCell->info = valor;

                auxline = head;
                while (auxline->line != newCell->line) {
                    auxline = auxline->below;
                }

                Matrix* aux = head;
                while (aux->column != newCell->column) {
                    aux = aux->right;
                }
                
                if (prevL == NULL) {
                    newCell->right = auxline;
                    auxline->right = newCell;
                    prevL = newCell;
                } else {
                    prevL->right = newCell;
                    newCell->right = auxline;
                    prevL = newCell;
                }
                
                Matrix* prevC = NULL;
                if (prevC == NULL) {
                    newCell->below = aux;
                    aux->below = newCell;
                    prevC = newCell;
                }
                if (prevC->column == newCell->column) {
                    prevC->below = newCell;
                    newCell->below = aux;
                    prevC = newCell;
                } else {
                    if (aux->below == aux) {
                        aux->below = newCell;
                        newCell->below = aux;
                    } else {
                        Matrix* aux2 = aux;
                        do {
                            aux = aux->below;
                        } while (aux->below == aux2);
                        newCell->below = aux2;
                        aux->below = newCell;
                    }
                }
            
        }
    }
    return head;
}


Matrix* matrix_multiply_normal(Matrix* m, Matrix* n) {
     unsigned int matrix_size = 1000;
    // Verifica se as matrizes podem ser multiplicadas
    if (m->column != n->line) {
        printf("As matrizes nao podem ser multiplicadas.\n");
        return NULL;
    }

    // Cria uma nova matriz para armazenar o resultado
    Matrix* result = matrix_create2(matrix_size);

    for (int i = 1; i <= m->line; i++) {
        for (int j = 1; j <= n->column; j++) {
            float sum = 0.0;
            for (int k = 1; k <= m->column; k++) {
                sum += matrix_getelem(m, i, k) * matrix_getelem(n, k, j);
            }
            if (sum != 0.0) {
                matrix_setelem(result, i, j, sum);
            }
        }
    }

    return result;
}



