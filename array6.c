#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n\n");

    int n;
    printf("Enter the size of 1st array : ");
    scanf("%d",&n);
    int a[n];

    for(int i=0; i<n ; i++)
    {
        printf("Enter the %dth element : ",i);
        scanf("%d",&a[i]);
    }
    int max=a[0],min=a[0],smax=a[0],smin=a[0];
    
    for (int i=1; i<n; i++)
    {
        if (a[i]>max)
        {
            smax=max;
            max=a[i];
        }
        else if(a[i]>smax)
            smax=a[i];
        if(a[i]<min)
        {
            smin=min;
            min=a[i];
        }
        else if(a[i]<smin)
            smin=a[i];
    }
    printf("The second largest element is : %d\n",smax);
    printf("The second smallest elemnet is : %d",smin);
    return 0;
}