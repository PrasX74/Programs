#include <stdio.h>
#include <time.h>
int main()
{
    time_t t = time (NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040 \n");

    int n;
    printf("Enter the numbers of rows : ");
    scanf("%d",&n);
    printf("\n \n");

    for ( int i=n;i>0;i--)
    {
        for (int j=(n-i);j>=0;j--)
            printf(" ");
        for (int k=0;k<2 * i -1;k++)
            printf("*");
        printf("\n");
    }
    return 0;

}