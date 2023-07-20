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
    int top;
    int base;
    int limite;
}Stack;

void Reset(Stack *stack){
    stack->top = NULL;
    stack->base = NULL;
    stack->limite = 0;
}

bool Full(Stack *stack){
    return stack->top == MAX - 1;
}
bool Empty(Stack *stack){
    return stack->base == 0;
  
}

bool Push(Stack *stack, Pessoa *pessoas){
    if(!Full(stack)){
        stack->pessoas[stack->top] = *pessoas;
        stack->top++;
        return true;
    }else{
        return false;
    }

}
void Pop(Stack *stack, Pessoa *pessoa){
    if(stack->top == 0)
    return;

    stack->top--;
    *pessoa = stack->pessoas[stack->top];

}
Clear(Stack *stack){
    printf("\nCleaning... \n");
    while(!Empty(stack)){
        Pessoa pessoa;
        Pop(stack, &pessoa);
    }
    return 0;
}

void List(Stack *stack){
    printf("\nListing... \n");
    while(!Empty(stack)){
        Pessoa pessoa;
        Pop(stack, &pessoa);
        printf("\n%s", pessoa.name);
        printf("\n%d", pessoa.age);
    }
}


int main() {
    char name[30];
    int age;
    
    Stack stack;
    int choice = 0;
    while(1){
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
            printf("digite o name: \n");
            scanf("%s", name);
            printf("digite a age: ");
            scanf("%d", &age);
            Pessoa pessoa;
            strcpy(stack.top = name, age);
            Push(&stack, &pessoa);
            printf("\nPushing... \n");
            printf("\n%s", pessoa.name);
            printf("\n%d", pessoa.age);
            break;
        }
            
        case 2:
            Pessoa pessoa;
            Pop(&stack, &pessoa);
            printf("\nPoping... \n");
            printf("\n%s", pessoa.name);
            printf("\n%d", pessoa.age);
            break;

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
 
}
