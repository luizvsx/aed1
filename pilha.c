#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#define MAX 5

typedef struct{
    char name[30];
    int age;
}Pessoa;
typedef struct{
    Pessoa *pessoas;
    Pessoa *top;
    Pessoa *base;
    int limite;
}Stack;

bool Full(Stack *stack){
    return stack->top == stack->pessoas + stack->limite;
}
bool Empty(Stack *stack){
    return stack->top == stack->base;
  
}
void Clear(Stack *stack){
    stack->top = stack->base;
}

bool Push(Stack *stack, Pessoa *pessoa){
    if(!Full(stack)){
            *(stack->top) = *pessoa;
        stack->top++;
        return true;
    }else{
        return false;
    }

}
void Pop(Stack *stack, Pessoa *pessoa){
    if(!Empty(stack)){
        stack->top--;
        *pessoa = *(stack->top);
    }
}


void List(Stack *stack){
    printf("\nListing... \n");
    Pessoa *aux = stack->top;
    while(aux != stack->base)
    {
        aux--;
        printf("\n%s", aux->name);
        printf("\n%d", aux->age);
    }
}


int main() {
    Stack stack;
    Pessoa pessoas[MAX];

    stack.pessoas = pessoas;
    stack.top = stack.base = pessoas;
    stack.limite = MAX;

    int choice;
    while(1)
    {
        printf("\n Menu \n");
        printf("\n 1.Push \n");
        printf("\n 2.Pop\n");
        printf("\n 3.Clear \n");
        printf("\n 4.List \n");
        printf("\n 5.Exit");
        printf("\n choice one option : \n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:{
            char name[30];
            int age;
            printf("digite o name: \n");
            scanf("%s", name);
            printf("digite a age: ");
            scanf("%d", &age);

            Pessoa pessoa;
            strcpy(pessoa.name, name);
            pessoa.age = age;
            if(Push(&stack, &pessoa))
                printf("\nPushing... \n");
            else
                printf("\nStack is full\n");
            break;
        }
            
        case 2:{
            Pessoa pessoa;
            Pop(&stack, &pessoa);
            printf("\nPoping... \n");
            printf("\n%s", pessoa.name);
            printf("\n%d", pessoa.age);
            break;
        }
        case 3:
            Clear(&stack);
            break;
        case 4:
            List(&stack);
            break;

        case 5:
            exit(0);
            break;
 
    }
    }
return 0;
}
