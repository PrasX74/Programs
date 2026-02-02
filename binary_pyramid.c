#include <stdio.h>

int main() {
    int n ;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    printf("\n");
    

    for (int i=0;i<n;i++)
    {
        int num=1;
        for (int j=1;j<(n-i);j++)
        {
            printf(" ");

        }
        for (int k=0; k<2*i +1;k++)
        {
            printf("%d",num);
            if (num==1)
                num=0;
            else 
                num=1;
        }
        printf("\n");
    }
    return 0;
}