// write a program to transpose a matrix of size 3x3
#include <stdio.h>
#define SIZE 3
void transposeMatrix(int matrix[SIZE][SIZE], int transposedMatrix[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            transposedMatrix[j][i] = matrix[i][j];
        }
    }
}
int main() {
    int matrix[SIZE][SIZE], transposedMatrix[SIZE][SIZE];
    printf("Enter elements of 3x3 matrix:\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }


    transposeMatrix(matrix, transposedMatrix);
    printf("Transposed matrix:\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%d ", transposedMatrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}