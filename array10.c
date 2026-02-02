#include <stdio.h>
#include <time.h>

void transpose(int n, int a[n][n])
{
    for(int i=0; i<n; i++)
    {
        for (int j=0 ; j<n ; j++)
        {
            if (i<j)
            {
                int temp=a[i][j];
                a[i][j]=a[j][i];
                a[j][i]=temp;
            }
        }
    } 
}
void display(int n, int a[n][n])
{
    for (int i = 0; i < n; i++)
    {
        printf("|[");
        for (int j = 0; j < n; j++)
        {
            if (j == n - 1)
                printf("%d", a[i][j]);
            else
                printf("%d, ", a[i][j]);
        }
        printf("]|\n");
    }
}
int main()
{
    time_t t = time(NULL);
    printf("%s", ctime(&t));
    printf("BT25CSA040\n\n");

    int n;
    printf("----------------------------------------\n");
    printf("Enter the size of array : ");
    scanf("%d",&n);
    printf("----------------------------------------\n");

    int a[n][n];

    printf("\nInitialising the array :-\n");
    printf("---------------------------\n");

    for (int i=0; i<n; i++)
    {
        for (int j=0 ; j<n; j++)
        {
            printf("Enter the [%d][%d] element : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n\nThe array is : \n");
    display(n,a);

    printf("the transpose of the array is :\n");

    transpose(n,a);
    display(n,a);

    return 0;
}