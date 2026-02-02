#include <stdio.h>
#include <time.h>

int main()
{
    time_t t=time(NULL);
    printf("\n%s \n",ctime(&t));
    printf("BT25CSA040 \n");

    int l,b;
    printf("Enter the length : ");
    scanf("%d",&l);
    printf("\nEnter the breadth : ");
    scanf("%d",&b);

    printf("\n");

    for (b; b>=0; b--)
    {
        for (int i=l;i>=0;i--)
            printf("*");
        printf("\n");

    }
    return 0;

}