#include <stdio.h>
#include <time.h>

int main()
{
    time_t t=time(NULL);
    printf("%s\n",ctime(&t));
    printf("BT25CSA040\n");

    char string[100]; 
    printf("Enter the string : ");
    scanf("%[^\n]s",string);

    char *s=string;

    while (*s!='\0')
    {
        s++;
    }
    printf("\nThe length of string is : %d",s-string);

    return 0;
}