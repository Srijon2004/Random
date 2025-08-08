#include<stdio.h>
int main()
{
    int arr[7]={1,2,3,8,9,4};
    for(int i=0;i<7;i++)
    {
        printf("%d",arr[i]);
    }
    printf("\nInsert an element \n");

    for(int i=7;i>=2;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[2-1]=8;
     for(int i=0;i<7;i++)
    {
        printf("%d",arr[i]);
    }
    printf("\nDelete an element\n");



    for(int i=3;i<7;i++)
    {
        arr[i]=arr[i+1];
    }
     for(int i=0;i<7;i++)
    {
        printf("%d",arr[i]);
    }
}