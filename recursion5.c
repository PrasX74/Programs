#include <stdio.h>
#include <time.h>
#include <math.h>
int power(int a,int n)
{
    if (n==0)
       return 1;
    else 
       return a * power(a,n-1);
}

int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n");
   
    int a,n;
    printf("Enter a number : ");
    scanf("%d",&a);
    printf("Enter the power : ");
    scanf("%d",&n);

    printf("\nThe result is %d",power(a,n));
    return 0;
}