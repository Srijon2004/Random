#include<iostream>
using namespace std;
int main()
{
    int arr[5];
    for(int i=0;i<5;i++)
    {
        cout<<"enter the "<< i <<" element of array:"<<endl;
        cin>>arr[i];
    }
    int x;
    cout<<"enter the sum of the element";
    cin>>x;

    for(int i=0;i<5;i++)
    {
        for(int j=i+1;j<5;j++)
        {
            if(arr[j]+arr[i]==x){
                cout<<arr[i]<<arr[j];
            }
            else continue;
        }
    }
}