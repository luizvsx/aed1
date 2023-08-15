#include <stdio.h>
#include <stdlib.h>
//#include<matrix.h>
//prototypes
Matrix* matrix_create();
void matrix_destroy( Matrix* m );
void matrix_print( Matrix* m );
Matrix* matrix_add( Matrix* m, Matrix* n );
Matrix* matrix_multiply( Matrix* m, Matrix* n );
Matrix* matrix_transpose( Matrix* m );
float matrix_getelem( Matrix* m, int x, int y );    
void matrix_setelem( Matrix* m, int x, int y, float elem );

typedef struct matrix {
struct matrix* right;
struct matrix* below;
int line;
int column;
float info;
}Matrix;



int main(){

int A[4][4] = {{50, 0, 0, 0}, {10, 0, 20, 0}, {0, 0, 0, 0}, {-30, 0, -60, 5}};
int B[4][4] = {{50, 30, 0, 0}, {10, 0, -20, 0}, {0, 0, 0, 0}, {0, 0, 0, -5}};
int i, j;
int* A = &A[0][0];
int* B = &B[0][0];

Matrix *A = matrix_create();
matrix_print( A );
Matrix *B = matrix_create();
matrix_print( B );
Matrix *C = matrix_add( A, B );
matrix_print( C );
matrix_destroy( C );
C = matrix_multiply( A, B );
matrix_print( C );
matrix_destroy( C );
C = matrix_transpose( A );
matrix_print( C );
matrix_destroy( C );
matrix_destroy( A );
matrix_destroy( B );

return 0;
}
Matrix* matrix_create(){

}
void matrix_destroy( Matrix* m ){

}
void matrix_print( Matrix* m ){

}
Matrix* matrix_add( Matrix* m, Matrix* n ){

}
Matrix* matrix_multiply( Matrix* m, Matrix* n ){

}
Matrix* matrix_transpose( Matrix* m ){

}
float matrix_getelem( Matrix* m, int x, int y ){

}   
void matrix_setelem( Matrix* m, int x, int y, float elem ){

}