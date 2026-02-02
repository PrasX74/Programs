#include <stdio.h>
int main()
{
    int n;
    printf("Enter the limiting term: ");
    scanf("%d",&n);
    printf("\n");
    int line=0;

    for (int i=1;i<=n;i=i+2)
    {
        line++;
        printf("%d",i);
        printf(" ");
        if ((line%7)==0)
        {
            printf("\n");
        }
    }
    return 0;
}