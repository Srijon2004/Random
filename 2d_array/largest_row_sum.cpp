#include<iostream>
#include<limits.h>
using namespace std;
void largestrow(int arr[][3],int n,int m)
{
    cout<<"printing sum"<<endl;
    int maxi=INT_MIN;
    int row=-1;

    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=0;j<m;j++)
        {
            sum+=arr[i][j];
        }
        if(sum>maxi)
        {
            maxi=sum;
            row=i;
        }
    }
    cout<<"maximum element of row is "<<maxi<<endl <<row;
}
int main()
{
    int arr[3][3];
    cout<<"enter the element"<<endl;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<endl;

    cout<<"the elements are";

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j];
        }
        cout<<endl;
    }

    largestrow(arr,3,3);

}