#include <stdio.h>
#include<stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct{
    char nome[30];
    int idade;
} Pessoa;
  
typedef struct{
    Pessoa *pessoas;
    Pessoa *top;
    Pessoa *base;
    int limite;
} Stack;
void clear(Stack *stack){
    stack->top = stack->base;
}
bool Full(Stack *stack){
    return stack->top == stack->pessoas + stack->limite;
}
bool Empty(Stack *stack){
    return stack->top == stack->base;
}

bool push( Stack *stack, Pessoa *pessoa){
    if(!Full(stack)){
        *(stack->top) = *pessoa;
        stack->top++;
        return true;
    }
    else{
        return false;
    }
}
void pop(Stack *stack, Pessoa *pessoa){
    if(!Empty(stack)){
        stack->top--;
        *pessoa = *(stack->top);
    }
}
void list(Stack *stack){
    Pessoa *aux = stack->top;
    while (aux != stack->base)
    {
        aux--;
        printf("Nome: %s\n", aux->nome);
        printf("Idade: %d\n", aux->idade);
    }
    
}

int main(){
    Stack stack;
    Pessoa pessoas[5];

    stack.pessoas = pessoas;
    stack.top = stack.base = pessoas;
    stack.limite = 5;


    int choice;
    while (1)
    {
        printf("\n.MENU");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Clear");
        printf("\n4. List");
        printf("\n5. Exit");
        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);
    
    switch (choice)
    {
    case 1:{
        char nome[30];
        int idade;

        printf("Digite o nome: ");
        scanf("%s", nome);
        printf("Digite a idade: ");
        scanf("%d", &idade);

        Pessoa pessoa;
        strcpy(pessoa.nome, nome);
        pessoa.idade = idade;
        if(push(&stack, &pessoa))
            printf("Pessoa adicionada com sucesso!");
        else
            printf("Erro ao adicionar pessoa!");
        break;
    }    
    case 2:{
        Pessoa pessoa;
        pop(&stack, &pessoa);
        printf("pessoa removida!\n");
        printf("Nome: %s\n", pessoa.nome);
        printf("Idade: %d\n", pessoa.idade);
        break;
    }  
    case 3:
        clear(&stack);
        printf("Pessoas removidas com sucesso!");
        break;
    case 4:
        list(&stack);
        break;
    default:
        printf("Opcao invalida!");
        break;    
    }
    }


return 0;
}
