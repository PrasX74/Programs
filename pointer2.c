#include <stdio.h>
#include <time.h>

void swap(int *a,int *b)
{
    printf ("THE VALUES BEFORE SWAP:\n");
    printf("-----------------\n");
    printf("|   a\t|   b   |");
    printf("\n-----------------\n");
    printf("|   %d\t|   %d  |",*a,*b);
    printf("\n-----------------\n");
    
    int r=*a;
    *a=*b;
    *b=r;

    printf ("THE VALUES AFTER SWAP:\n");
    printf("-----------------\n");
    printf("|   a\t|   b   |");
    printf("\n-----------------\n");
    printf("|   %d\t|   %d  |",*a,*b);
    printf("\n-----------------\n");
    
    return;
}
int main()
{
    time_t t=time(NULL);
    printf("%s\n",ctime(&t));
    printf("BT25CSA040\n");

    int x,y;

    printf("Enter 1 st value : ");
    scanf("%d",&x);
    printf("Enter 2 nd value : ");
    scanf("%d",&y);

    swap(&x,&y);
    return 0;
}