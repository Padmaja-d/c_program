#include<stdio.h>
int main()
{
    int a1[3][3]={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
//int a2[4][4];
for(int i=0;i<4;i++)
{
    for(int j=0;j<4;j++)
    {
        printf("insert the same elements at pos %d,%d ",i,j);
        scanf("%d",&a1[i][j]);
    }
}
}