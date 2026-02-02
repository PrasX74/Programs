#include <stdio.h>
#include <time.h>
int main()
{
    time_t t = time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040 \n");

    int n;
    printf("Enter a no: ");
    scanf("%d",&n);
    printf("\n");
     
    int rev=0;

    while(n!=0)
    {
        rev=rev*10+n%10;
        n/=10;
    }

    printf("The number is:");
    while(rev!=0)
    {
        printf("%2d",rev%10);
        rev/=10;
    }
    return 0;



}