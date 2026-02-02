#include <stdio.h>
int main()
{
    int n,m=1;
    printf("Enter a no.:");
    scanf("%d",&n);
    
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
           {
              printf("%d",m);
              m++;
              if(m==5)
                {
                    m=0;
                }     
            }
        printf("\n");
    } 
    return 0;
}