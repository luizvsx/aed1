#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

typedef struct{
    char name[30];
    int age;
}Person;

typedef struct Node {
    Person person;
    struct Node *next;
} Node;

typedef struct Stack {
    Node *top;
} Stack;

void init(Stack *stack) {
    stack->top = NULL;
}

bool Push(Stack *stack, Person *person){
    Node *ptr = (Node *)malloc(sizeof(Node));
    if(ptr == NULL){
        printf("Node allocation error");
        return;
    }else{
        ptr->person = *person;
        ptr->next = stack->top;
        stack->top = ptr;
    }
}

void Pop(Stack *stack){
    Node* ptr = stack->top;
    Person person;
    if(ptr == NULL){
        printf("Empty stack! \n");
        return;
    }else{
        stack->top = ptr->next;
        ptr->next = NULL;
        person = ptr->person;
        free(ptr);
        return person;
    }
}

void ListStack(Stack *stack){
    Node *ptr = stack->top;
    if(ptr == NULL){
        printf("Empty stack ! \n");
        return;
    }else{
        while(ptr != NULL){
            printf("%s - %d", ptr->person);
            ptr = ptr->next;
        }
        printf("\n");
    }
}
void Clear(Stack *stack){
    Node *ptr = stack->top;
    if(ptr == NULL){
        printf("Empty stack ! \n");
        return;
    }else{
        while(ptr != NULL){
            stack->top = ptr->next;
            ptr->next = NULL;
            free(ptr);
            ptr = stack->top;
        }
    }
}

int main() {
    Stack *stack = (Stack *)malloc(sizeof(Stack));
    if(stack == NULL){
        printf("Stack allocation error");
        exit(0);
    }else{
        init(stack);
    }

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

            Person person;
            strcpy(person.name, name);
            person.age = age;

            if(Push(stack, &person))
                printf("\nPushing... \n");
            else
                printf("\nStack is full\n");
            break;
        }
            
        case 2:{
            Person person;
            Pop(stack);
            printf("\nPoping... \n");
            printf("\n%s", person.name);
            printf("\n%d", person.age);
            break;
        }
        case 3:
            Clear(stack);
            break;
        case 4:
            ListStack(stack);
            break;

        case 5:
            exit(0);
            break;
 
    }
    }
return 0;
}