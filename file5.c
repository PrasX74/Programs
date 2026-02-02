#include <stdio.h>
#include <time.h>
int main() 
{
    time_t t=time(NULL);
    printf ("%s",ctime(&t));
    printf("BT25CSA040\n\n");
    
    FILE *f=fopen("nums.txt","r");
    int x, sum=0, cnt=0;
    while (fscanf(f,"%d",&x)==1) 
    { 
        sum+=x; 
        cnt++; 
    }
    fclose(f);
    printf("%d %.2f", sum, (float)sum/cnt);
    return 0;
}
