

#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in array: ");
    scanf("%d",&n);
    int a[n];

    printf("\n");
    
    for (int i=0;i<n;i++)
    {
        printf("Enter the %d element of the array: ", i+1);
        scanf("%d",&a[i]);
    }

    int max=a[0];
    int place=1;
    
    for (int i=1;i<n;i++)
    {
        if (a[i]>max)
            {
                max=a[i];
                place=i+1;
            }
    }
    printf("\n");

    printf("The max input in the array is %d and that is at place %d",max , place);
    printf("\n Fuck u");
    
    return 0;
}