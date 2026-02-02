#include <stdio.h>
#include <time.h>

void display(int r, int c, int a[r][c]);
void initial(int r, int c, int a[r][c]);

int main()
{
    time_t t = time(NULL);
    printf("%s", ctime(&t));
    printf("BT25CSA040\n\n");

    int r, c;
    printf("Enter the size of rows and column : ");
    scanf("%d %d", &r, &c);

    int a[r][c], b[r][c], sum[r][c];

    printf("\nInitialising the first array :-----\n\n");
    initial(r,c,a);

    printf("\nInitialising the second array :-----\n\n");
    initial(r,c,b);

    display(r,c,a);
    display(r,c,b);

    printf("\nThe sum of these arrays is \n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    display(r,c,sum);
    return 0;
}

void initial( int r, int c,int a[r][c])
{
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
        {
            printf("Enter the [%d][%d] element : ", i, j);
            scanf("%d", &a[i][j]);
        }
}
void display( int r, int c,int a[r][c])
{
    printf("\n\nYour array is :-\n");
    for (int i = 0; i < r; i++)
    {
        printf("|[");
        for (int j = 0; j < c; j++)
        {
            if (j == c - 1)
                printf("%d ", a[i][j]);
            else
                printf("%d, ", a[i][j]);
        }
        printf("]|\n");
    }
}
