#include <stdio.h>
#include <time.h>
int main() 
{
    time_t t=time(NULL);
    printf ("%s",ctime(&t));
    printf("BT25CSA040\n\n");
    
    FILE *f=fopen("stud.txt","w");
    int n; scanf("%d",&n);
    char name[50];
    int roll; float marks;
    for(int i=0;i<n;i++)
    {
        scanf("%s%d%f",name,&roll,&marks);
        fprintf(f,"%s %d %.2f\n",name,roll,marks);
    }
    fclose(f);

    f=fopen("stud.txt","r");
    while (fscanf(f,"%s%d%f",name,&roll,&marks)==3)
        printf("%s %d %.2f\n",name,roll,marks);
    fclose(f);
    return 0;
}
