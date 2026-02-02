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
    ptr=a;
    printf("[ ");

    printf ("The following array is printed using a pointer : \n\n");

    for (int i=0 ; i<n ; i++)
    {
        printf ("%d ",*ptr);
        if(i < n-1)
           printf (", ");
        ptr++;
    }
    printf (" ]");
    return 0;

}