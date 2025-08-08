#include<iostream>
using namespace std;
void printsum(int arr[][4],int n,int m)
{
    cout<<"printing sum";

    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=0;j<m;j++)
        {
            sum+=arr[i][j];
        }
        cout<<sum<<" ";
    }
}
int main()
{
    int arr[3][4];
    cout<<"enter the element"<<endl;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<endl;

    cout<<"the elements are";

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cout<<arr[i][j];
        }
        cout<<endl;
    }

    printsum(arr,3,4);

}