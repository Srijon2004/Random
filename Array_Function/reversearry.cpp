#include<iostream>
using namespace std;
int reverse(int arr[],int n)
{
    for(int i=0,j=4;i<j;i++,j--)
    {
        int x=arr[i];
        arr[i]=arr[j];
        arr[j]=x;
    }
    // --->another way to run the code

    // int start=0;
    // int end =n-1;
    // while(start<=end)
    // {
    //     swap(arr(start),arr(end));
    //     start++
    //     end--;
    // }
    return ;
}
int main()
{
    int arr[5]={1,2,5,3,6};
    reverse(arr,5);
    for(int i=0;i<5;i++)
    {
        cout<<arr[i];
    }
}