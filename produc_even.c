#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("\n BT25CSA040 \n");

    int n,product=1;
    printf("Enter a number:");
    scanf("%d",&n);

    n=n/10;
    printf("\n");

    while(n!=0)
    {
        product=product*(n%10);
        n/=100;
    }
    printf("The product of digits at even position is: %d",product);
    return 0;
}