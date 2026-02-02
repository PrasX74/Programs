#include <stdio.h>
#include <time.h>

int main()
{
    time_t t=time(NULL);
    printf("%s\n",ctime(&t));
    printf("BT25CSA040\n");

    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int a[n];
    printf("\n");

    for (int i=0 ; i<n ; i++)
    {
        printf("Enter the [%d] element : ",i);
        scanf("%d",&a[i]);
    }
    int *ptr=a;
    int max=*ptr;
    
    int i=0;
    while (i<n)
    {
        if (max < *ptr)
        {
            max=*ptr;
        }
        i++;
        ptr++;
    }
    printf("The maximum value in array is %d",max);
    return 0;
}