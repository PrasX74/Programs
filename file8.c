#include <stdio.h>
#include <time.h>
#include <string.h>
int main() 
{
    time_t t=time(NULL);
    printf ("%s",ctime(&t));
    printf("BT25CSA040\n\n");
    
    FILE *f=fopen("data.txt","r");

    char w[50], x[50];
    scanf("%s", w);
    int cnt=0;

    while (fscanf(f,"%s",x)==1)
        if (strcmp(w,x)==0) 
            cnt++;
    
    fclose(f);
    printf("%d",cnt);
    return 0;
}
