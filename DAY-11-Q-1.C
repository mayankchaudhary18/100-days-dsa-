#include <stdio.h>
#include <stdlib.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);

    int** matrix1 = (int**)malloc(m * sizeof(int*));
    for(int i = 0; i < m; i++) {
        matrix1[i] = (int*)malloc(n * sizeof(int));
        for(int j = 0; j < n; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }

    int** matrix2 = (int**)malloc(m * sizeof(int*));
    for(int i = 0; i < m; i++) {
        matrix2[i] = (int*)malloc(n * sizeof(int));
        for(int j = 0; j < n; j++) {
            scanf("%d", &matrix2[i][j]);
        }
    }

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d", matrix1[i][j] + matrix2[i][j]);
            if(j != n - 1) printf(" ");
        }
        printf("\n");
    }

    for(int i = 0; i < m; i++) {
        free(matrix1[i]);
        free(matrix2[i]);
    }
    free(matrix1);
    free(matrix2);

    return 0;
}
