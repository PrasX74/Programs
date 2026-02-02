#include <stdio.h>
#include <time.h>
void looks()
{
    printf ("\n---------------------------------------------------------------------------------\n");
}
int main()
{
    time_t t=time(NULL);
    printf ("\n%s",ctime(&t));
    printf ("BT25CSA040\n\n");

    int a;
    printf("Enter an integer : ");
    scanf("%d",&a);
    int *ptr=&a;
    int **ptr2=&ptr;
    
    looks();
    printf("| \t NUMBER(a) \t | \t POINTER(ptr) \t | \t POINTER-to-POINTER \t |");
    looks();

    printf("| \t    %d     \t | \t   %d   \t | \t      %d     \t |",**ptr2,*ptr2,ptr2);
    looks();
    return 0;
}