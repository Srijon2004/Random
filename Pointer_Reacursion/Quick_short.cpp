#include<iostream>
using namespace std;
int patiation(int arr[],int s,int e)
{
    int pivot=arr[s];

    int cnt=0;
    for(int i=s+1;i<=e;i++)
    {
        if(arr[i]<=pivot)
        {
            cnt++;
        }
    }

    int povitIndex=s+cnt;
    swap(arr[povitIndex],arr[s]);

    int i=s,j=e;

    while(i<povitIndex&& j>povitIndex)
    {
        while(arr[i]<=pivot)
        {
            i++;
        }
        while(arr[j]>pivot)
        {
            j--;
        }
        if(i<povitIndex&& j>povitIndex)
        {
            swap(arr[i++],arr[j--]);
        }
    }
    return povitIndex;
}

void quickshort(int arr[],int s,int e)
{
    if(s>=e)
    {
        return ;
    }

    // partion
    int p=patiation(arr,s,e);

    // left part
    quickshort(arr,s,p-1);

    // right part
    quickshort(arr,p+1,e);
}
int main()
{
    int arr[5]={1,5,3,6,2};
    int n=5;

    quickshort(arr,0,n-1);

    for(int i=0;i<n;i++)
    {
        cout<<arr[i];
    }
}