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
    for (int i=0; i<n ;i++)
    {
        int count=1;
        if (a[i]==-1)
           continue;
        else
        {
            for (int j=i+1; j<n; j++)
            {
                if (a[i]==a[j])
                {
                    count++;
                    a[j]=-1;
                }
            }
            printf("The number of times %d occurs is %d\n",a[i],count);
        }
    }
    return 0;
}
   