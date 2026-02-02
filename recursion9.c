#include <stdio.h>
#include <time.h>
#include <string.h>

int consonant(int i,char a[i])
{
    if (a[i]=='\0')
        return 0;
    else if (a[i]=='a' || a[i]=='e' || a[i]=='i' || a[i]=='o' || a[i]=='u' || a[i]=='A' || a[i]=='E' || a[i]=='I' || a[i]=='O' || a[i]=='U')
    {
       i++;
       return consonant(i,a);
    }
    else if ((a[i]<=90 && a[i]>65) || (a[i] <=122 && a[i]>97))
    {
       i++;
       return 1 + consonant(i,a);
    }
}
int main()
{
    time_t t =time(NULL);
    printf("%s\n",ctime(&t));
    printf("BT25CSA040\n\n");

    char a[100];
    printf("Enter the string : ");
    scanf("%[^\n]s",a);

    int i=0;

    printf("The number of consonant in the string is %d",consonant(i,a));

    return 0;
}