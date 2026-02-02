#include <stdio.h>
#include <time.h>

int main()
{
    time_t t=time(NULL);
    printf ("\n%s",ctime(&t));
    printf ("BT25CSA040\n\n");

    printf("Enter the size of array : ");
    int n;
    scanf ("%d",&n);
    int a[n];
    int *ptr=a;

    for (int i=0; i<n ; i++)
    {
        printf("Enter the [%d] element : ",i);
        scanf ("%d",ptr);
        ptr++;
    }
    int b[n];
    
    int *bptr=b;

    ptr=a + n -1;

    int j=0;
    
    while (j<n)
    {
        *bptr=*ptr;
        bptr++;
        ptr--;
        j++;
    }
    bptr =b;
    printf("The reversed array is : \n");
    printf("[ ");
    for ( int i=0 ; i < n; i++)
    {
        printf("%d", *bptr);
        if (i != n - 1)
            printf(", ");
        bptr++;
    }
    printf(" ]");
    
}