#include <stdio.h>
#include <time.h>
int main()
{
    time_t t=time(NULL);
    printf ("%s",ctime(&t));
    printf("BT25CSA040\n\n");

    FILE *f = fopen("data.txt", "w");

    char s[100];
    scanf("%[^\n]", s);
    fputs(s, f);

    fclose(f);

    f = fopen("data.txt", "r");

    char c;
    while ((c = fgetc(f)) != EOF) 
        printf("%c", c);
    
    fclose(f);
    return 0;
}

