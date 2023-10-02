#include <stdio.h>
#include <stdlib.h>
#include<string.h>


 void  *alocar(int tamanho) {
    int *memoria = (int *)calloc( tamanho, sizeof(int));  
    return memoria;
    
}

int *Buscar(int *memoria, int posicao){
    return (int*)memoria[posicao];
}

void *Inserir(int *memoria, int posicao, int valor){
    memoria[posicao] = valor;  
    return 0;
}



int main() {

    int tamanho;
    printf("digite o tamnho da memoria em (Bytes) : ");
    scanf("%d", &tamanho);

    if (tamanho % sizeof(int) != 0) {
        printf("O tamanho da memória deve ser um valor múltiplo do tamanho do tipo inteiro.\n");
        return 0;
    }

    int *memoria = alocar(tamanho/ sizeof(int));

    int valor, posicao, opcao;

    while(1){
        printf("\n              ---menu---        \n");
        printf("\n  1 -Inserir  valor em determinada posicao\n");
        printf("\n  2 -Consultar valor contido na posicao\n");
        printf("\n  0 - Sair\n");
        printf("\n  opcao: ");
        scanf("%d", &opcao);
    

        switch(opcao)
        {
            case 1:
                printf("\ndigite a posicao: ");
                scanf("%d", &posicao);
                printf("\ndigite o valor: ");
                scanf("%d", &valor);
                Inserir(memoria, posicao, valor );
                printf("\nvalor %d inserido na posicao %d \n \n", valor, posicao);
                break;
            case 2:
                printf("\ndigite a posicao: ");
                scanf("%d", &posicao);
                printf("\nValor na posicao %d :  %ld\n \n", posicao, (long) Buscar(memoria, posicao));
                break;
            case 0:
                free(memoria);
                return 0;
            default:
                printf("\nopcao invalida\n \n");


        }
    } 
return(0);
}

