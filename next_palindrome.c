#include <stdio.h>
int isPrime(int a);
int reverse(int a);
int main()

{
    int n;
    printf("Enter a palindrome number :");
    scanf("%d",&n);
    printf("\n");

    for (int m=n+1;;m++)
    {
        if (isPrime(m)==0)
        {
            int num=reverse(m);
            if (num==m)
            {
               printf("The next palindrome number is %d",num);
               break;
            }
        }
    }    
}

int isPrime(int a)
{
    int count=0;
    for (int i=2;i<=a/2;i++)
    {  
        if(a%i==0)
           count++;
    }
    if (count!=0)
       return 1;
    else
       return 0;         
}

int reverse(int a)
{
    int b=a,rev=0;
    while(b!=0)
    {
        rev=rev*10 +(b%10);
        b/=10;    
    }
    return rev;
}
