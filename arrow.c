#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040 \n");

    int n ;
    printf("Enter a number : ");
    scanf("%d",&n);
    
    for (int i=1;i<=n;i++)
    {
        for (int j=1;j<=(n-i);j++)
            printf("   ");
        for (int k=1; k<=2*i -1; k++)
            printf(" * ");
        printf("\n");
        
        if (i==n)
        {
            int mid=((2*i -1))/2;
            for(int l=1; l<=n; l++)
            {
                for (int a=1;a<=mid-1;a++)
                    printf("   ");
                for (int c=1;c<=3;c++)
                    printf(" * ");
                printf("\n");
            }
        }
    }
    return 0;
}