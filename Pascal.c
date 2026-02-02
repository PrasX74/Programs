#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040 \n");

    int n;
    printf("Enter the number of rows you want of Pascal's triangle : ");
    scanf("%d",&n);

    printf("\n");

    for (int i=0; i<=n; i++)
    {
        for (int j=0 ; j<n-i ; j++)
            printf("   ");

            if (i==0)
                printf("%5d",1);
        
            else
            {
                for(int j=0; j <=i; j++)
                {
                    int a=1, b=1, c=1;

                for (int x=1; x<=i ; x++)
                    a*=x;
                for (int x=1; x<=j; x++)
                    b*=x;
                for (int x=1; x<=i-j; x++)
                    c*=x;
                
                int value= a/(b*c);
                printf("%5d",value);
                }

                
            }
            printf("\n");
        }

    return 0;
}
    