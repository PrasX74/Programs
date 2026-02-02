#include <stdio.h>
#include <time.h>

void display(int n,int a[n][n]);
void initial(int n,int a[n][n]);

int main()
{
    time_t t = time(NULL);
    printf("%s", ctime(&t));
    printf("BT25CSA040\n\n");

    int n;
    printf("Enter the size of matrix : ");
    scanf("%d",&n);

    int a[n][n], b[n][n], mul[n][n];

    printf("\nInitialising the first array :-----\n\n");
    initial(n,a);

    printf("\nInitialising the second array :-----\n\n");
    initial(n,b);
    
    for (int i=0; i<n ;i++)
    {
        for (int j=0; j<n; j++)
            mul[i][j]=0;
    }
    for (int i=0; i<n ;i++)
    {
        for (int j=0; j<n; j++)
        {
            mul[i][j]=a[i][j]*b[i][j];
        }
    }
    printf("The first array is : \n");
    display(n,a);

    printf("The second array is : \n");
    display(n,b);
    
    printf("\n\nThe product of the two arrays is : \n");
    display(n,mul);
    return 0;

}
void initial(int n,int a[n][n])
{
    for (int i = 0 ; i < n ; i++)
        for (int j = 0 ; j < n ; j++)
        {
            printf("Enter the [%d][%d] element : ", i, j);
            scanf("%d", &a[i][j]);
        }
}
void display(int n, int a[n][n])
{
    printf("\n\nYour array is :-\n");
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
