#include <stdio.h>
#include <ctype.h>
#include <time.h>
int main() 
{
    time_t t=time(NULL);
    printf ("%s",ctime(&t));
    printf("BT25CSA040\n\n");
    
    FILE *f1=fopen("a.txt","r");
    FILE *f2=fopen("b.txt","w");
    char c;
    while ((c=fgetc(f1))!=EOF) 
         fputc(toupper(c),f2);
    fclose(f1); 
    fclose(f2);

    return 0;
}
