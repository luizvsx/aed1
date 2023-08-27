#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};


int devolvealtura(struct TreeNode* node, int a){
    struct TreeNode* aux = (struct TreeNode*)malloc(sizeof(struct TreeNode*));
    int altura = 0;
    if(node == NULL){
        return 0;
    }
    if(node->val == a){
        if(altura < 3){
            return 0;
        }else
        return altura;
    }
    aux = node;
    if(node->left != NULL){
    node = node->left;
    altura++;

    devolvealtura(node, a);
    }
    
    aux = aux->right;
    devolvealtura(aux, a);
    if(altura < 3){
        return 0;
    }
    return altura;
}
bool isCousins(struct TreeNode* root, int x, int y){
    int alturaA =(int )devolvealtura(root,  x);
    int alturaB =(int )devolvealtura(root,  y);
    if(alturaA == alturaB && alturaA != 0 && alturaB != 0 && alturaA != 1 && alturaB != 1 ){
        return true;
    }else{
        return false;
    }
}

int main(){


    return 0;
}