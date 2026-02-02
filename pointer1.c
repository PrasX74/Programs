#include <stdio.h>
#include <time.h>

int main()
{
    time_t t=time(NULL);
    printf("%s\n",ctime(&t));
    printf("BT25CSA040\n");

    int n,*ptr;
    n=10;
    ptr=&n;

    printf("We have n as variable \nand ptr as pointer \n");
    printf("\n------------------------------------\n");
    printf("|VARIABLE | \tVALUE \t | POINTER |");
    printf("\n------------------------------------\n");
    printf("| n       | \t%d    \t | %d |", *ptr,ptr);
    printf("\n------------------------------------\n");

    return 0;
}
