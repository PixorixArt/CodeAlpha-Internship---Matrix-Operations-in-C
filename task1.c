#include <stdio.h>

#define MAX 10

// Function to input matrix
void inputMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display matrix
void displayMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix addition
void addMatrix(int a[MAX][MAX], int b[MAX][MAX],
               int result[MAX][MAX], int rows, int cols)
{
    int i, j;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}

// Function for matrix multiplication
void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX],
                    int result[MAX][MAX],
                    int r1, int c1, int c2)
{
    int i, j, k;

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for (k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

// Function for matrix transpose
void transposeMatrix(int a[MAX][MAX],
                     int result[MAX][MAX],
                     int rows, int cols)
{
    int i, j;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            result[j][i] = a[i][j];
        }
    }
}

int main()
{
    int A[MAX][MAX], B[MAX][MAX];
    int result[MAX][MAX];
    int r1, c1, r2, c2;

    printf("===== MATRIX OPERATIONS =====\n");

    // Input dimensions of first matrix
    printf("\nEnter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    if (r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX)
    {
        printf("Invalid matrix dimensions!\n");
        return 1;
    }

    inputMatrix(A, r1, c1);

    // Input dimensions of second matrix
    printf("\nEnter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX)
    {
        printf("Invalid matrix dimensions!\n");
        return 1;
    }

    inputMatrix(B, r2, c2);

    // Display matrices
    printf("\nMatrix A:\n");
    displayMatrix(A, r1, c1);

    printf("\nMatrix B:\n");
    displayMatrix(B, r2, c2);

    // Matrix Addition
    if (r1 == r2 && c1 == c2)
    {
        addMatrix(A, B, result, r1, c1);

        printf("\nMatrix Addition:\n");
        displayMatrix(result, r1, c1);
    }
    else
    {
        printf("\nMatrix Addition is not possible.\n");
    }

    // Matrix Multiplication
    if (c1 == r2)
    {
        multiplyMatrix(A, B, result, r1, c1, c2);

        printf("\nMatrix Multiplication:\n");
        displayMatrix(result, r1, c2);
    }
    else
    {
        printf("\nMatrix Multiplication is not possible.\n");
    }

    // Transpose of Matrix A
    transposeMatrix(A, result, r1, c1);

    printf("\nTranspose of Matrix A:\n");
    displayMatrix(result, c1, r1);

    // Transpose of Matrix B
    transposeMatrix(B, result, r2, c2);

    printf("\nTranspose of Matrix B:\n");
    displayMatrix(result, c2, r2);

    return 0;
}
