#include <stdio.h>

int main()
{
    int rowSize = 3, colSize = 3;
    int sum = 0;

    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    for (int i = 0; i < rowSize; i++)
    {
        for (int j = 0; j < colSize; j++)
        {
            sum += a[i][j];
        }
    }

    printf("Sum of all elements = %d", sum);

    return 0;
}
