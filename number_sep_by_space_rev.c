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

    while(n!=0)
    {
        printf("%2d",n%10);
        n/=10;
    }
    return 0;
}