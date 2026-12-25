#include <stdio.h>

#define SIZE 10

void inputMatrix(int mat[SIZE][SIZE], int rows, int cols) {
    printf("Enter elements of matrix (%d x %d):\n", rows, cols);
    for(int i=0; i<rows; i++) {
        for(int j=0; j<cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

void displayMatrix(int mat[SIZE][SIZE], int rows, int cols) {
    for(int i=0; i<rows; i++) {
        for(int j=0; j<cols; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void addMatrix(int A[SIZE][SIZE], int B[SIZE][SIZE], int rows, int cols) {
    int sum[SIZE][SIZE];
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            sum[i][j] = A[i][j] + B[i][j];

    printf("\nSum of matrices:\n");
    displayMatrix(sum, rows, cols);
}

void subtractMatrix(int A[SIZE][SIZE], int B[SIZE][SIZE], int rows, int cols) {
    int diff[SIZE][SIZE];
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            diff[i][j] = A[i][j] - B[i][j];

    printf("\nDifference of matrices:\n");
    displayMatrix(diff, rows, cols);
}

void multiplyMatrix(int A[SIZE][SIZE], int B[SIZE][SIZE], int r1, int c1, int r2, int c2) {
    if(c1 != r2) {
        printf("\nMatrix multiplication not possible!\n");
        return;
    }
    int prod[SIZE][SIZE] = {0};
    for(int i=0; i<r1; i++)
        for(int j=0; j<c2; j++)
            for(int k=0; k<c1; k++)
                prod[i][j] += A[i][k] * B[k][j];

    printf("\nProduct of matrices:\n");
    displayMatrix(prod, r1, c2);
}

void transposeMatrix(int A[SIZE][SIZE], int rows, int cols) {
    int trans[SIZE][SIZE];
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            trans[j][i] = A[i][j];

    printf("\nTranspose of matrix:\n");
    displayMatrix(trans, cols, rows);
}

int main() {
    int A[SIZE][SIZE], B[SIZE][SIZE];
    int r1, c1, r2, c2;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    inputMatrix(A, r1, c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);
    inputMatrix(B, r2, c2);

    if(r1 == r2 && c1 == c2) {
        addMatrix(A, B, r1, c1);
        subtractMatrix(A, B, r1, c1);
    } else {
        printf("\nAddition and subtraction not possible (dimension mismatch).\n");
    }

    multiplyMatrix(A, B, r1, c1, r2, c2);

    printf("\nTranspose of Matrix A:\n");
    transposeMatrix(A, r1, c1);

    printf("\nTranspose of Matrix B:\n");
    transposeMatrix(B, r2, c2);

    return 0;
}
