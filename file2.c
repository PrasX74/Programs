#include <stdio.h>
#include <time.h>
int main() 
{
    time_t t=time(NULL);
    printf ("%s",ctime(&t));
    printf("BT25CSA040\n\n");
    
    FILE *f = fopen("data.txt", "r");
    char c;
    int ch=0, w=0, l=0, inword=0;

    while ((c=fgetc(f))!=EOF) 
    {
        ch++;
        if (c==' '||c=='\n'||c=='\t') 
            inword=0;
        else if (!inword) 
        {   
            w++;
            inword=1; 
        }
        if (c=='\n') 
            l++;
    }
    fclose(f);

    printf("%d %d %d", ch, w, l+1);
}
