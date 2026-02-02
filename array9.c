#include <stdio.h>
#include <time.h>

int main()
{
    time_t t = time(NULL);
    printf("%s", ctime(&t));
    printf("BT25CSA040\n\n");

    int r,c;
    printf("----------------------------------------\n");
    printf("Enter the number of rows and column : ");
    scanf("%d %d",&r,&c);
    printf("----------------------------------------\n");

    int a[r][c];

    printf("\nInitialising the array :-\n");
    printf("---------------------------\n");

    for (int i=0; i<r; i++)
    {
        for (int j=0 ; j<c; j++)
        {
            printf("Enter the [%d][%d] element : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("---------------------------\n");
    printf("----------------------\n");
    int row_sum=0, col_sum=0;
    int row_s[r],col_s[c];

    for (int i=0; i<r ; i++)
        row_s[i]=0;

    for (int j=0; j<c ; j++)
        col_s[j]=0;

    for (int i=0;  i<r ; i++)
    {
        for (int j=0 ; j<c ; j++)
            row_s[i]+=a[i][j];
        row_sum+=row_s[i];
    }
    for (int i=0; i<c ;i++)
    {
        for (int j=0 ; j<r ;j++)
            col_s[i]+=a[j][i];
        col_sum+=col_s[i];
    }
    printf("|  ROW \t | SUM\n");
    printf("----------------------\n");
    for (int i=0; i<r ;i++)
    {
        printf("|  %d \t | %d     |\n",i+1,row_s[i]);
    }
    printf("----------------------\n");
    printf("|     \t | %d   |\n",row_sum);
    printf("------------------------\n");
    
    printf("|  COLUMN \t | SUM | \n");
    printf("------------------------\n");
    for (int i=0; i<c ;i++)
    {
        printf("|  %d \t \t | %d |\n",i+1,col_s[i]);
    }
    printf("-------------------------\n");
    printf("|     \t \t | %d   | \n",col_sum);
    printf("-------------------------\n");

    return 0;
}