#ifndef FUNC_H
#define FUNC_H

struct matrix {
    struct matrix* right;
    struct matrix* below;
    int line;
    int column;
    float info;
};

typedef struct matrix Matrix;

Matrix* matrix_create();
void print_matrix(Matrix* m);
void matrix_destroy(Matrix* m);
Matrix* matrix_add(Matrix* m, Matrix* n);
Matrix* matrix_multiply(Matrix* m, Matrix* n);
Matrix* matrix_transpose(Matrix* m);
float matrix_getelem(Matrix* m, int x, int y);
void matrix_setelem(Matrix* m, int x, int y, float elem);

Matrix* matrix_create2(unsigned int m);
Matrix* matrix_multiply_normal(Matrix* m, Matrix* n);



#endif
