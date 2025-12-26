#include<stdio.h>
int main()
{
    int age;
    printf("Enter thr age: ");
    scanf("%d",&age);
    if(age>18)
    {
        printf("eligible to vote.");
    }
    else
    {
        printf("Not eligible to vote.");
    }
}