#include <stdio.h>


int main()
{
    int n ;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    printf("\n");
     

    for (int i=1 ; i<=n;  i++)
    {
       
        int pointer =1;
        int m=n;
       
        for (int j=1; j<= n-i ; j++)
        {
            printf("%d ", n);
            pointer++;
        }
        for (int k=1; k <=2*i -1 && pointer <n; k++)
        {
            printf("%d ",--m);
            pointer++;
        }
        for (int k=1 ; k<=i-1; k++)
        {
            printf("%d ", ++m);
        }
        for (int j=1; j<n-i ; ++j)
        {
            printf("%d ", n);
        }
        printf("\n");
       
    }
    return 0;    
}