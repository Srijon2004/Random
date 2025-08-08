#include <stdio.h>

// void towerOfHanoi(int n, char source, char auxiliary, char destination) {
//     // Base case: Only one disk to move
//     if (n == 1) {
//         printf("Move disk 1 from %c to %c\n", source, destination);
//         return;
//     }

//     // Move n-1 disks from source to auxiliary using destination as a buffer
//     towerOfHanoi(n - 1, source, destination, auxiliary);

//     // Move the nth disk from source to destination
//     printf("Move disk %d from %c to %c\n", n, source, destination);

//     // Move the n-1 disks from auxiliary to destination using source as a buffer
//     towerOfHanoi(n - 1, auxiliary, source, destination);
// }

// int main() {
//     int n;

//     printf("Enter the number of disks: ");
//     scanf("%d", &n);

//     printf("Steps to solve Tower of Hanoi for %d disks:\n", n);
//     towerOfHanoi(n, 'A', 'B', 'C');  // A = Source, B = Auxiliary, C = Destination

//     return 0;
// }



void tower(char as,char bs,char cs,int n)
{
    if(n==1) {printf("Move disk 1 from %c to %c\n",as,cs); return;}
    tower(as,cs,bs, n-1);
    printf("Move disk %d from %c to %c\n",n,as,cs);
    tower(bs,as,cs, n-1);
}

int main()
{
    int n;
    printf("Enter the number of disk:");
    scanf("%d",&n);
    tower('A','B','C',n);
}