#include <stdio.h>
#include<time.h>
int main()
{
    
    time_t t=time(NULL);
    printf("%s \n",ctime(&t));
    printf("BT25CSA040");
    printf("\n");

    int n=5;
    

    for(int i=0;i<n;i++)
    { 
        for (int j=0;j<=i;j++)
        {
            printf("1");
        }
        printf("\n");
    }
    return 0;    

}    