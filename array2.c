#include <stdio.h>
#include <time.h>
void perform(int x[], int n);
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
    perform(a,n);
    return 0;
}
void perform(int x[],int n)
{
    int sum=0;
    for (int i=0;i<n; i++)
    {
        sum=sum+x[i];
    }
    printf("The sum of the elements is : %d\n",sum);
    printf("The average of the elements is : %d\n",sum/n);
}