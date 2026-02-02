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

    for(int i=0; i<n ; i++)
    {
        printf("Enter the %dth element : ",i);
        scanf("%d",&a[i]);
    }

    printf("Arrary before :\n");
    printf("[");
    for (int i=0; i<n; i++)
    {
        printf("%d,",a[i]);
    }
    printf("]\n");

    for(int i=0; i<n/2; i++)
    {
        int temp=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=temp;
    }

    printf("The array after change :\n[");
    for (int i=0;i<n; i++)
    {
        printf("%d,",a[i]);
    }
    printf("]");

    return 0;
}