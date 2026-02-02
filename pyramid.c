#include <stdio.h>
#include <time.h>

int main() 
{
   time_t t=time(NULL);
   printf("%s \n",ctime(&t));
   printf("BT25CSA040");
   printf("\n");

    int n ;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    printf("\n");

    
    for (int i=0; i<n; i++) 
    {
         for (int j=1; j<(n-i) ;j++)
         {
            printf(" ");

         }
         for (int k=0; k < 2 * i + 1 ; k++)
         {
            if(i==n-1)
               printf("*");
            else if (k==0||k==2*i)
                printf("*");
            else 
                printf(" ");    
         }
         printf("\n");
    }
    return 0;
}