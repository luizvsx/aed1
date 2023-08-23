#include <stdio.h>
#include <stdlib.h>

typedef struct Register{
    int val;
}Register;

typedef struct Node{
    Register reg;
    struct Node *left;
    struct Node *right;
}Node;

void InitTree(Node *root)
{
    root = NULL;
}
void insert(Node *root, Register reg)
{
    if(root == NULL)
    {
        root = (Node *)malloc(sizeof(Node));
        root->reg = reg;
        root->left = NULL;
        root->right = NULL;
        return;
    }
    if(reg.val < root->reg.val){
        insert(root->left, reg);
    }
    else if(reg.val > root->reg.val)
    {
        insert(root->right, reg);
    }
    else
    {
        printf("Element already exists\n");
        return;
    }
}
void search(Register *x, Node *root){
    if(root == NULL)
    {
        printf("Element not found\n");
        return;
    }
    if(x->val < root->reg.val)
    {
        search(x, root->left);
    }
    else if(x->val > root->reg.val)
    {
        search(x, root->right);
    }
    else
    {
        *x = root->reg;
    }
}
void remove(Register x, Node *root){
    Node aux;
    if(root == NULL)
    {
        printf("Empty tree\n");
        return;
    }
    if(x.val < root->reg.val)
    {
        remove(x, root->left);
        return;
    }
    if(x.val > root->reg.val)
    {
        remove(x, root->right);
    }
    if(root->right == NULL){
        aux = *root;
        root = root->left;
        free(&aux);
        return;
    }
    if(root->left == NULL){
        Antecessor(*root, root->left);
        return;
    }
    aux = *root;
    root = root->right;
    free(&aux);

    
}
void Antecessor(Node q, Node *r){
    Node aux;
    if(r->right != NULL)
    {
        Antecessor(q, r->right);
        return;
    }
    q->reg = r->reg;
    aux = *r;
    r = r->left;
    free(&aux);
    
}
void print(Node *root){
    //crie uma função recursiva pra printar a arvore inteira com o seus ramos ligando os elementos
    if(root == NULL)
    {
        return;
    }
    printf("%d\n", root->reg.val);
    print(root->left);
    print(root->right);
    
}

    


int main()
{
    Node *root;
    InitTree(root);
    Register reg;
    reg.val = 10;
    insert(root, reg);  
    reg.val = 20;
    insert(root, reg);
    reg.val = 30;
    insert(root, reg);
    reg.val = 40;
    insert(root, reg);
    reg.val = 50;
    insert(root, reg);
    reg.val = 60;
    insert(root, reg);
    reg.val = 70;
    insert(root, reg);
    reg.val = 80;
    insert(root, reg);
    reg.val = 90;
    insert(root, reg);
    

return 0;
}
