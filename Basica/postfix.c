// #include <stdio.h>
// #include <stdlib.h>
// #include <ctype.h>
// #include <math.h>

// #define MAX 100

// int stack[MAX];
// int top = -1;

// void push(int val) {
//     if (top == MAX - 1) {
//         printf("Stack Overflow\n");
//         exit(1);
//     }
//     stack[++top] = val;
// }

// // Pop an element from the stack
// int pop() {
//     if (top == -1) {
//         printf("Stack Underflow\n");
//         exit(1);
//     }
//     return stack[top--];
// }

// // Function to evaluate a postfix expression
// int evaluatePostfix(char exp[]) {
//     int i, operand1, operand2, result;

//     for (i = 0; exp[i] != '\0'; i++) {
//         char ch = exp[i];

//         if (isdigit(ch)) {
//             // If operand, push it as an integer
//             push(ch - '0');
//         }
//         else {
//             // Operator: pop two operands
//             operand2 = pop();
//             operand1 = pop();

//             switch (ch) {
//                 case '+': result = operand1 + operand2; break;
//                 case '-': result = operand1 - operand2; break;
//                 case '*': result = operand1 * operand2; break;
//                 case '/': result = operand1 / operand2; break;
//                 case '^': result = pow(operand1, operand2); break;
//                 default:
//                     printf("Invalid operator: %c\n", ch);
//                     exit(1);
//             }

//             push(result);
//         }
//     }

//     return pop();
// }

// // Main function
// int main() {
//     char postfixExp[MAX];

//     printf("Enter a postfix expression (e.g., 23*54*+9-): ");
//     scanf("%s", postfixExp);

//     int result = evaluatePostfix(postfixExp);
//     printf("Result of postfix evaluation: %d\n", result);

//     return 0;
// }



#include<stdio.h>
#include<stdlib.h>
#include <ctype.h>
#include<math.h>

#define max 100
char postfix[max];
char stack[max];
int top=-1;

int pop()
{
    if(top==-1)
    {
        return -1;
    }
    else return stack[top--];
}
void push(char ch)
{
    if (top==max-1){return ;} 
    else stack[++top]=ch;
}

int evalution(char postfix[])
{
    int i,x,y,z;
    for(i=0;postfix[i]!='\0';i++)
    {
        char ch=postfix[i];
        // if(isdigit(ch)) 
        // {
        //     push(ch-'0');
        // }
        if(ch>='0' && ch<='9') 
        {
            push(ch-'0');
        }
        else
        {
            x=pop();
            y=pop();
            switch(ch)
            {
                case '+':z=y+x;break;
                case '-':z=y-x;break;
                case '*':z=y*x;break;
                case '/':z=y/x;break;
                case '^':z=pow(y,x);break;
                default:
                    printf("Invalid operator: %c\n", ch);
                    exit(1);
            }
            push(z);
        }
    }
    return pop();
}


int main()
{
    printf("Enter the postfix expression: ");
    scanf("%s",&postfix);
    int res=evalution(postfix);
    printf("%d",res);
}