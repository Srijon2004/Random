// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int i=1;
//     char ch=65;
//     while(i<=n)
//     {
//         int j=1;
        
//         while(j<=i)
//         {
            
//             cout<<ch;
//             j++;
            
//         }
//        ch++;
//         i++;
//         cout<<endl;
//     }
// }

// another way

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    
    while(i<=n)
    {
        int j=1;
        
        while(j<=i)
        {
            char ch='A'+i-1;
            cout<<ch;
            j++;
            
        }
       
        i++;
        cout<<endl;
    }
}