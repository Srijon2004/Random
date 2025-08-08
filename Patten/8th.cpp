// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int i=1;
   
//     while(i<=n)
//     {
//         int j=1;
//         while(j<=n)
//         {
//             char ch='A'+j-1;
//             cout<<ch;
//             j++;
//         }
       
//         i++;
//         cout<<endl;
//     }
// }

// another way to run the code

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
        char ch=65;
        while(j<=n)
        {
            
            cout<<ch;
            j++;
            ch++;
        }
       
        i++;
        cout<<endl;
    }
}