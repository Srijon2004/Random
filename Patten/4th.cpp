#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    
    while(i<=n)
    {
        int j=i;
        // int x=i;
        while(j<=i+i)
        {
            // cout<<x;
            cout<<j;
            // x++;
            j++;
        }
        i++;
        cout<<endl;
    }
}