#include <stdio.h>
#include <time.h>

int gcd(int a,int b)
{
    if (a==b)
       return a;
    else 
        if (a>b)
           return gcd(a-b,b);
        else 
           return gcd(a,b-a);   
}
int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n");
   
    int p,q;
    printf("Enter 1st number : ");
    scanf("%d",&p);
    printf("Enter 2nd number : ");
    scanf("%d",&q);

    if(p>q)
       ;
    else 
    {
        int temp=p;
        p=q;
        q=temp;
    }

    printf("The gcd of the to numbers is : %d",gcd(p,q));
    return 0;
}