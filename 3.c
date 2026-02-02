#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

void remove_punc(char a[],char b[]);
int is_not(char str);
void reverse(char a[],char b[]);


int main()
{
    time_t v=time(NULL);
    printf("\t %s \n",ctime(&v));
    printf("BT25CSA040 \n");

    char s[1000];
    printf("Enter the string : ");
    scanf(" %[^\n]",s);
   
    
    char r[1000];
    remove_punc(s,r);

    printf("The string without punctutaion and in lowercase : \n");
    for (int k=0; r[k]!='\0'; k++ )
        printf("%c",r[k]);
    
    char t[1000];
    reverse(r,t);

    if (strcmp(r,t)==0)
    {
        printf("\n\nTHE STRING IS A PALINDROME !!!!");
    }
    else
        printf("\n\nThe string is not a palindrome :(");
}
void remove_punc(char a[],char b[])
{
    
    int j=0;
    for (int i=0; a[i]!='\0'; i++)
    {
        if (!is_not(a[i]))
        {
            b[j++]=tolower(a[i]);
        }
    }
    b[j]='\0';
}
int is_not(char ch)
{
    return (ch == ' ' || ch == ';' || ch == ':' || ch == '_' || ch == '?' ||
            ch == '!' || ch == ',' || ch == '.' || ch == '\'' || ch == '"' ||
            ch == '-' || ch == '(' || ch == ')');
}
void reverse(char a[],char b[])
{
    int i=0,j=0;
    while(a[i] != '\0')
        i++;
    for( --i; i>=0 ; i--)
    {
        b[j++]=a[i];
    }   
    b[j]='\0';
}