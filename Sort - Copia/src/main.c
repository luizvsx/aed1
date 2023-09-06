#include <stdio.h>
#include <stdlib.h>
#include<string.h>
#include <time.h>

int *insertion(int *arr, int n)
{
    int i, j, key;
    for (i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;
        // Move elements of arr[0..i-1], that are greater than key, to one position ahead of their current position
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
            arr[j + 1] = key;
        }
    }
    return arr;
}
int* selection(int* arr, int n)
{
    int i, j, min, temp;
    for (i = 0; i < n - 1; i++)
    {
        min = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
        
    }
    return arr;
}
void quick(int data[], int left, int right) {
    int mid, tmp, i, j;
    i = left;
    j = right;
    mid = data[(left + right) / 2];
    do {
        while (data[i] < mid)
            i++;
        while (mid < data[j])
            j--;
        if (i <= j) {
            tmp = data[i];
            data[i] = data[j];
            data[j] = tmp;
            i++;
            j--;
        }
    } while (i <= j);
    
    if (left < j)
        quick(data, left, j);
    if (i < right)
        quick(data, i, right);
}


int* merge(int* arr, int l, int m, int r){
    int i, j, k;
    int n1 = m - l + 1;
    int n2 = r - m;
    //cria vetores temporarios
    int L[n1], R[n2];
    //copia os dados para os vetores temporarios
    for(i = 0; i < n1; i++){
        L[i] = arr[l + i];
    }
    for(j = 0; j < n2; j++){
        R[j] = arr[m + 1 + j];
    }
    //merge dos vetores temporarios de volta para o vetor original
    i = 0; //indice inicial do primeiro subvetor
    j = 0; //indice inicial do segundo subvetor
    k = l; //indice inicial do subvetor mesclado
    while(i < n1 && j < n2){
        if(L[i] <= R[j]){
            arr[k] = L[i];
            i++;
        }
        else{
            arr[k] = R[j];
            j++; 
        }
        k++;
    }
    //copia os elementos restantes de L[], se houver
    while(i < n1){
        arr[k] = L[i];
        i++;
        k++;
    }
    //copia os elementos restantes de R[], se houver
    while(j < n2){
        arr[k] = R[j];
        j++;
        k++;
    }
    return arr;
}
int* mergeSort(int* arr, int l, int r){
    if(l < r){
        //mesma coisa que (l+r)/2, mas evita overflow para valores grandes de l e r
        int m = l + (r - l) / 2;
        //ordena a primeira e segunda metade
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
    return arr;
}
int isSorted(int* arr, int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i - 1] > arr[i]) {
            return 0; // Retorna 0 se o vetor não estiver ordenado corretamente
        }
    }
    return 1; // Retorna 1 se o vetor estiver ordenado corretamente
}


int main()
{   
    int n;
    printf("Qual sera o tamanho do vetor a ser ordenado?\n");
    scanf("%d", &n);
    srand(time(NULL));
    int* originalArr = (int*)malloc(sizeof(int) * n);
    int* arr = (int*)malloc(sizeof(int) * n);
    int i;

    for (i = 0; i < n; i++) {
        originalArr[i] = rand() % 100;
    }

    // Copia o vetor original para preservá-lo
    memcpy(arr, originalArr, sizeof(int) * n);

    // Executa a função insertion
    clock_t start_time = clock();
    int* insertionResult = insertion(arr, n);
    clock_t end_time = clock();

    double total_time = (double)(end_time - start_time) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao do insertion: %.10f segundos\n", total_time);
    printf("Esta ordenado corretamente: %s\n", isSorted(insertionResult, n) ? "Sim" : "Não");

    // Restaura o vetor original
    memcpy(arr, originalArr, sizeof(int) * n);

    // Executa a função selection
    start_time = clock();
    int* selectionResult = selection(arr, n);
    end_time = clock();

    total_time = (double)(end_time - start_time) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao do selection: %.10f segundos\n", total_time);
    printf("Esta ordenado corretamente: %s\n", isSorted(selectionResult, n) ? "Sim" : "Não");

    // Restaura o vetor original
    memcpy(arr, originalArr, sizeof(int) * n);

    // Executa a função quick
    start_time = clock();
    quick(arr, 0, n - 1);
    end_time = clock();

    total_time = (double)(end_time - start_time) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao do quick: %.10f segundos\n", total_time);
    printf("Esta ordenado corretamente: %s\n", isSorted(arr, n) ? "Sim" : "Não");

    // Restaura o vetor original
    memcpy(arr, originalArr, sizeof(int) * n);

    // Executa a função mergeSort
    start_time = clock();
    mergeSort(arr, 0, n - 1);
    end_time = clock();

    total_time = (double)(end_time - start_time) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao do mergeSort: %.10f segundos\n", total_time);
    printf("Esta ordenado corretamente: %s\n", isSorted(arr, n) ? "Sim" : "Não");

    // Libera a memória alocada
    free(originalArr);
    free(arr);

    return 0;    
}
