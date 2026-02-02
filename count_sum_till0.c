#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040 \n");
    
    int sum=0,count=0;
    int n=1;

    while(n!=0)
    {
        printf("Enter a number");
        scanf("%d",&n);
        printf("\n");
        sum=sum+n;
        count++;
    }
    printf("The count and sum is %d and %d ",count-1,sum-1);
    return 0;    
}