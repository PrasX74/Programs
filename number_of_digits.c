#include <stdio.h>
int len(int a);
int main()
{
    int m;
    scanf("%d",&m);
    printf("%d",len(m));

    return 0;
}
int len(int a)
{
    if (a==0)
       return 0;
    else 
       return 1+len(a/10);
}
