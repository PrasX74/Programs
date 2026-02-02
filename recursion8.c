#include <stdio.h>
#include <time.h>

int fibonacci(int n)
{
    if (n==0 || n==1)
       return n;
    else 
       return fibonacci(n-1)+fibonacci(n-2);
}
int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n\n");
   
    int n;
    printf("Enter the range : ");
    scanf("%d",&n);
    
    for (int i=0; i<n ; i++)
    {
        printf("The %d element in Fibonacci is : %d\n",i+1,fibonacci(i));
    }
    return 0;
}