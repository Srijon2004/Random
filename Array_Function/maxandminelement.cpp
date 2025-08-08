#include<iostream>
#include<limits.h>
using namespace std;
int getmax(int num[],int n)
{
    int maxi=num[0];
    for(int i=0;i<n;i++)
    {
        // if(max<num[i])
        // {
        //     max=num[i];
        // }
        // same as if codiation---->
        maxi=max(maxi,num[i]);
       
    }
    return maxi;
   
}
int getmin(int num[],int n)
{
    int mini=INT_MAX;
    for(int i=0;i<n;i++)
    {
        // if(num[i]<min)
        // {
        //     min=num[i];
        // }
        // same as if condison--->
        mini=min(mini,num[i]);
       
    }
    return mini;
   
}
int main()
{
    int size;
    cin>>size;
    int num[100];
    for(int i=0;i<size;i++)
    {
        cin>>num[i];
    }
    int max=getmax(num,size);
    int min=getmin(num,size);
    cout<<"maximun value "<<max<<endl;
    cout<<"minimum value"<<min;
}