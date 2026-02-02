#include <stdio.h>
#include <time.h>
int digits(int n)
{
    if (n==0)
       return 0;
    else 
    return n%10+digits(n/10);
}

int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n");
   
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    
    printf("\nThe sum of digits is %d",digits(n));
    return 0;
}