#include <stdio.h>
#include <time.h>
#include <math.h>
int reverse(int n,int d)
{
    if (d==0)
       return 0;
    else 
       return (n%10)*pow(10,d-1) + reverse(n/10 , d-1); 
}

int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n");
   
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int m=n;

    int count=0;
    while(m!=0)
    {
        m=m/10;
        count++;
    }
    printf("\nPalindrome : %s",(reverse(n,count)==n)?"Yes":"No");
    return 0;
}