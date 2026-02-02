#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
void looks()
{
    printf("------------------------------\n");
}
int main()
{
    time_t t=time(NULL);
    printf("%s",ctime(&t));
    printf("BT25CSA040\n\n");

    looks();
    int n;
    printf ("Enter the size of array : \n");
    scanf("%d",&n);
    looks();
    getchar();

    char *a[n];
    char temp[100];

    for (int i=0 ; i<n ; i++)
    {
        printf("Enter string%d: ",i+1);
        fgets(temp , sizeof(temp) , stdin);

        temp[strcspn(temp, "\n")] = '\0';

        a[i]=malloc(strlen(temp)+1);
        strcpy(a[i] , temp);
    }
    looks();
    printf("The Stored data is : ");
    looks();

    for (int i=0 ; i<n ; i++)
    {
        printf ("%s\n",a[i]);
        free(a[i]);
    }
    looks();
    return 0;   
}