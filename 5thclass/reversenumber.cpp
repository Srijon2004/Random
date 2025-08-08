#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int ans =0;
    while(n!=0)
    {
        // if((ans*10>INT_MAX)||(ans*10<INT_MIN))
        // {
            cout<<0;
        // }
        int digit=n%10;
        ans=(ans*10)+digit;
        n=n/10;
    }
    cout<<ans;
}