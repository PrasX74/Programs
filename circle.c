#include <stdio.h>
#include <time.h>
#include <math.h>

int main()
{
    time_t t=time(NULL);
    printf("\n%s \n",ctime(&t));
    printf("BT25CSA040 \n");
    
    int r;
    printf("Enter the radius of the circle : ");
    scanf("%d",&r);
    printf("\n");

    for (int x=0;x<=2*r;x++)
    {
        for (int y=0;y<=2*r;y++)
        {
            if(sqrt((pow((x-r),2) + pow((y-r),2))) <=r)
                     printf(" * ");
            else 
                printf("   ");
        }
        printf("\n");
    }
    return 0;
}