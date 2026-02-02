#include <stdio.h>
#include <time.h>

void search(int i , int a[i] , int b, int n)
{
    if (i==n)
    {
        printf ("The element does not exist ");
        return ;
    }
    if (a[i]==b)
    {
        printf ("The element is present in the array at %d index",i);
        return ;
    }
    search(++i, a, b , n);
}
int main()
{
    time_t t=time(NULL);
    printf("%s\n",ctime(&t));
    printf("BT25CSA040\n\n");

    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int a[n];

    for (int i=0; i<n ; i++)
    {
        printf("Enter the %d element : ",i);
        scanf("%d",&a[i]);
    }
    int s;
    printf ("Enter the element that you wanna search : ");
    scanf("%d",&s);
    
    int i=0;
    search(i,a,s,n);
    return 0;

}