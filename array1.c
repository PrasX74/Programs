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
    for(int i=0; i<n; i++)
    {
        printf("Enter the %dth element : ",i);
        scanf("%d",&a[i]);
    }

    int min=a[0],max=a[0];

    for (int j=1; j<n ; j++)
    {
        if (a[j]>max)
            max=a[j];
        else if (a[j]<min)
            min=a[j];
    }
    printf("The minimum element of the array is : %d\nThe maximum element of the array is : %d",min, max);
    return 0;
}