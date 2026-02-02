#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040");
    printf("\n");

    
    int n;
    printf("Enter a the number of rows:");
    scanf("%d",&n);
    printf("\n \n");

    for (int i=1;i<=n;i++)
    {
        int k=1;
        for (int j=1;j<=i;j++)
        {

            printf("%d",k);
            k++;

        }
        printf("\n");
    }
    return 0;

}