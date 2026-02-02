#include <stdio.h>
#include <time.h>

int main()
{
    time_t t=time(NULL);
    printf("%s\n",ctime(&t));
    printf("BT25CSA040\n");

    char s[100];
    printf("Enter a string : ");
    scanf("%s",s);
    
    char r[100];

    char *ptr1 = s;
    char *ptr2 = r;
    while (*ptr1!='\0')
    {
        *ptr2=*ptr1;
        ptr1++;
        ptr2++;
    }
    *ptr2='\0';
    printf("The copied string is : %s",r);
    return 0;
}