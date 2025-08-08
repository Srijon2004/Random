#include<iostream>
using namespace std;
bool inshort(int arr[],int size)
{
    if(size==0||size==1)
    {
        return true;
    }
    if(arr[0]>arr[1])
    {
        return false;

    }
    else
    {
        return inshort(arr+1,size-1);
    }
}
int main()
{
    int arr[5]={1,2,3,4,5};
    int size=5;
    int ans= inshort(arr,size);
    cout<<ans;
}