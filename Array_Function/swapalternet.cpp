#include<iostream>
using namespace std;
void swap(int arr[],int size)
{
    for(int i=0;i<size;i+=2)
    {
        if(i+1<size)
        {
            swap(arr[i],arr[i+1]);

        }
    }
}
int main()
{
    // {1,2,3,5,}
    // output--{2,1,5,3}
    int arr[6]={1,2,3,4,5,6};
    swap(arr,6);
    for(int i=0;i<6;i++)
    {
        cout<<arr[i];
    }

}