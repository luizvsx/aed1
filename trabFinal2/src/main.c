#include <stdio.h>
#include <stdlib.h>
#include "func.h"
#include<time.h>
              

int main() {
    unsigned int matrix_size = 1000;
    Matrix *A = matrix_create();
    print_matrix(A);
    Matrix *B = matrix_create();    
    print_matrix(B);
    Matrix *C = matrix_add(A, B);
    print_matrix(C);
    matrix_destroy(C);
    C = matrix_multiply(A, B);
    print_matrix(C);
    matrix_destroy(C);
    C = matrix_transpose(A);
    print_matrix(C);
    matrix_destroy(C);
    matrix_destroy(A);
    matrix_destroy(B);
    
    Matrix *X = matrix_create2(matrix_size);
    Matrix *Y = matrix_create2(matrix_size);

    // Realize a multiplicação de matrizes usando a versão normal
    clock_t start = clock();
    Matrix* result_normal = matrix_multiply_normal(X, Y);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    // Imprima o tempo de execução
    printf("Tempo de execucao da multiplicacao normal: %f segundos\n", time_taken);

    matrix_destroy(X);
    matrix_destroy(Y);
    matrix_destroy(result_normal);

    return 0;
}


    
    
