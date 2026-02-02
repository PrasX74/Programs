#include <stdio.h>
#include<time.h>
int main()
{
    
    time_t t=time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040");
    printf("\n");

    int n;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    printf("\n \n");

    for (int i=0;i<n;i++)
    {
        int k=n;
        for(int j=n-i; j>0 ; j--)
        {
            
            printf("%d",k);
            k--;
        }
        printf("\n");
        
    }
    return 0;
}