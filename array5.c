#include <stdio.h>
#include <time.h>
void looks();
void sort(int a[],int n);
void elements(int a[], int n);

int main()
{
    time_t t=time(NULL);
    looks();
    printf("%s",ctime(&t));
    printf("BT25CSA040\n");
    looks();

    int n;
    printf("Enter the size of 1st array : ");
    scanf("%d",&n);
    looks();
    int a[n];

    for(int i=0; i<n ; i++)
    {
        printf("Enter the %dth element : ",i);
        scanf("%d",&a[i]);
    }
    looks();

    int m;
    printf("Enter the size of 2st array : ");
    scanf("%d",&m);
    looks();
    int b[m];

    for(int i=0; i<m ; i++)
    {
        printf("Enter the %dth element : ",i);
        scanf("%d",&b[i]);
    }
    looks();

    sort(a,n);
    sort(b,m);

    printf("The 1st array after sorting is :\n[");
    elements(a,n);
    printf("]\n");
    looks();

    printf("The 2st array after sorting is :\n[");
    elements(b,m);
    printf("]\n");
    looks();

    
    int c[n+m];
    for (int i=0; i<m+n; i++)
    {
        if (i<n)
           c[i]=a[i];
        else
           c[i]=b[i-n];
    }
    printf("The combined array is :\n[");
    elements(c,m+n);
    printf("]\n");
    looks();

    sort(c,m+n);
    
    printf("The sorted array would be :[");
    elements(c,m+n);
    printf("]\n");
    looks();

    return 0;
}

void looks()
{
    printf("--------------------------------------------------------------\n");
}
void sort(int a[],int n)
{
    for (int i=0; i<n; i++)
    {
        for (int j=i+1; j<n ;j++)
        {
            if (a[i]>a[j])
            {
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
}
void elements(int a[], int n)
{
    for (int i=0; i<n ;i++)
    {
        if (i==n-1)
            printf("%d",a[i]);
        else
            printf("%d,",a[i]);
    }
}