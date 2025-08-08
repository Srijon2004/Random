#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    
    while(i<=n)
    {
        int k=1;;
        while(k<=i-1)
        {
            cout<<" ";
            k++;
        }
        int j=n-i;
        while(j>=0)
        {
            cout<<"*";
            j--;
        }
       
        i++;
        cout<<endl;
    }
}