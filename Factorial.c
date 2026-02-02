#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040 \n");

    int n ,i=1, fact=1;
    printf("Enter a number whose factorial you want:");
    scanf("%d",&n);
    while(i<=n)
    { 
        fact*=i;
        i++;
    }

    printf("\n factorial: %d",fact);
    return 0;
         
}