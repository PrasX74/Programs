#include <stdio.h>
#include <time.h>

int counting(int n,int i)
{
    if (i==n)
       printf("%d",n);
    else 
    {
       printf("%d\n",i);
       counting(n,++i);
    } 
}

int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n");
   
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int i=1;
   
    counting(n,i);
    return 0;
}