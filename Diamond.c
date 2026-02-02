#include <stdio.h>
#include <time.h>
int main()
{
    time_t t= time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040 \n");

    int n;
    printf("Enter any number for generating a diamond : ");
    scanf("%d",&n);
    printf("\n");

    for (int i =0; i<n; i++)
    {
        for (int j=(n-i);j>0;j--)
            printf(" ");
        for (int k=0;k<2*i+1; k++)
            printf("*");
        printf("\n");

        if (i==n-1) 
        {
            for (int m=i;m>0;m--)
            {
                for (int j=(i-m+1);j>=0;j--)
                    printf(" ");
                for (int k=0;k<2*(m-1)+1;k++)
                    printf("*"); 
                printf("\n");
            }
        }
    }
    return 0;
}