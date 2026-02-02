#include <stdio.h>
#include <time.h>
int zeroes(int n)
{
    if (n==0)
       return 0;
    else if(n%10==0)
       return 1 + zeroes(n/10); 
    else
       return 0+ zeroes(n/10); 
}

int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n");
   
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    
    printf("\nThe number of zeroes in digit is %d",zeroes(n));
    return 0;
}