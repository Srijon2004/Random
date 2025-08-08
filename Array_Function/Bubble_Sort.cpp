#include<iostream>
using namespace std;
int main()
{
    int arr[5];
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    bool swaped=false;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                swaped=true;
            }
        }
        if(swaped=true)
        break;
    }
    
    for(int i=0;i<5;i++)
    {
        cout<<arr[i];
    }
}