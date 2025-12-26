#include <stdio.h>

int main()
{
    int rowSize = 3, colSize = 3;

    int a[3][3] = {
        {1, 2, 3},
        {4, -5, 6},
        {7, -8, 9}
    };

    printf("Matrix is :\n");
    for (int i = 0; i < rowSize; i++)
    {
        for (int j = 0; j < colSize; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < rowSize; i++)
    {
        for (int j = 0; j < colSize; j++)
        {
            if (a[i][j] < 0)
            {
                a[i][j] = 0;
            }
        }
    }
    printf("Matrix after replacing negative values:\n");
    for (int i = 0; i < rowSize; i++)
    {
        for (int j = 0; j < colSize; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
