#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define max 100
int top= -1;
char stack[max];
char postfix[max];
char infix[max];

int priority(char ch)
{
    if(ch=='^') return 3;
    else if (ch=='/'||ch=='*')
    {
        return 2;
    }
    else if(ch=='+'|| ch=='-')
    {
        return 1;
    }
    else
    {
        return 0;
    }
    
}
void push(char ch)
{
    if(top==max-1)
    {
        return;
    }
    else{
        stack[++top]=ch;
    }
}

int pop()
{
    if(top==-1) return -1;
    else
    {
        int k=stack[top];
        top--;
        return k;
    }
}

void postfix_po(char infix[])
{
    int j=0;
    char sym;
    for(int i=0;infix[i]!='\0';i++)
    {
        sym=infix[i];
        if(sym>='a' && sym<='z' || sym>='0' && sym<='9')
        {
            postfix[j++]=sym;
        }
        else if(sym=='(')
        {
            push(sym);
        }
        else if(sym==')')
        {
            while(stack[top]!='(')
            {
                postfix[j++]=pop();
            }
            pop();
        }
        else
        {
            while(priority(stack[top])>=priority(sym))
            {
                postfix[j++]=pop();
            }
            push(sym);
        }
    }

    while(top!=-1)
    {
        postfix[j++]=pop();
    }
    // postfix[j]='\0';
    printf("%s",postfix);
}

int main()
{
    printf("Enter the expression:");
    scanf("%s",infix);
    postfix_po(infix);
}