#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Definição da estrutura do nó da lista ligada
typedef struct Node {
    int val;
    struct Node* next;
} Node;

// Definição da estrutura da fila
typedef struct {
    Node* front;
    Node* rear;
} MyQueue;

// Função para criar uma fila vazia
MyQueue* myQueueCreate() {
    MyQueue* queue = (MyQueue*)malloc(sizeof(MyQueue));
    queue->front = NULL;
    queue->rear = NULL;
    return queue;
}

// Função para verificar se a fila está vazia
bool myQueueEmpty(MyQueue* obj) {
    return obj->front == NULL;
}

// Função para adicionar um elemento à fila (insere no final)
void myQueuePush(MyQueue* obj, int x) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->val = x;
    newNode->next = NULL;

    if (myQueueEmpty(obj)) {
        obj->front = newNode;
        obj->rear = newNode;
    } else {
        obj->rear->next = newNode;
        obj->rear = newNode;
    }
}

// Função para remover um elemento da fila (remove do início)
int myQueuePop(MyQueue* obj) {
    if (myQueueEmpty(obj)) {
        printf("Erro: A fila está vazia.\n");
        return -1; // Valor inválido para indicar erro
    }

    Node* temp = obj->front;
    int val = temp->val;

    obj->front = obj->front->next;
    free(temp);

    return val;
}

// Função para retornar o elemento no início da fila sem removê-lo
int myQueuePeek(MyQueue* obj) {
    if (myQueueEmpty(obj)) {
        printf("Erro: A fila está vazia.\n");
        return -1; // Valor inválido para indicar erro
    }

    return obj->front->val;
}

// Função para liberar a memória alocada para a fila
void myQueueFree(MyQueue* obj) {
    while (!myQueueEmpty(obj)) {
        myQueuePop(obj);
    }

    free(obj);
}

int main(){
    MyQueue* queue = myQueueCreate();

    myQueuePush(queue, 3);
    myQueuePush(queue, 1);
    myQueuePush(queue, 2);
    myQueuePush(queue, 4);
    myQueuePush(queue, 5);
    myQueuePop(queue);

    printf("Fila: ");
    while (!myQueueEmpty(queue)) {
        printf("%d ", myQueuePop(queue));
    }
    printf("\n");

    myQueueFree(queue);

    return 0;
}