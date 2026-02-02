#include <stdio.h>
#include <time.h>

void initialise(int a[], int b);
void At_end(int a[],int b );
void Insert(int a[], int b);
void Delete(int a[], int b);
void View(int a[], int b);

int main()
{
    time_t t=time(NULL);
    printf("\t \n %s ", ctime(&t));
    printf("\t BT25CSA040 \n");

    int size;
    
    printf("\t WELCOME TO OUR ARRAY THINGY SIMULATOR \n");
    printf("-------------------------------------------------- \n");
    printf("\t ENTER THE SIZE OF THE ARRAY : ");
    scanf("%d",&size);
    printf("-------------------------------------------------- \n");
    printf("-------------------------------------------------- \n");
    int arr[size];

    printf(" \t WHAT ACTION DO YOU WISH TO PERFROM \n");
    printf("--------------------------------------------------- \n");
    printf("1) Initialise the array \n2) Insert element at the end \n3) Insert an element at specified position \n4) Delete from a specified position\n5) View elements\n6) Exit interface \n");
    printf("-------------------------------------------------- \n");

    int n=0;
    while (n!=6)
    {
        printf("Enter your choice : ");
        scanf("%d",&n);
        printf("-------------------------------------------------- \n");

        if (n<0 || n>6)
        {
            printf("Invalid choice....try again \n");
            printf("-------------------------------------------------- \n");
        }
        switch (n)
        {
        case 1:
            initialise(arr,size);
            break;
        case 2:
            At_end(arr,size);
            break;
        case 3 :
            Insert(arr,size);
            break;
        case 4 :
            Delete(arr, size);
            break;
        case 5 :
            View(arr, size);
            break;
        
        default:
            printf("-------------------------------------------------- \n");
            printf("\t \tThanks for using \n");
            printf("-------------------------------------------------- \n");
            break;
        }
    }
}
void initialise(int a[], int b)
{
    for (int i = 0; i<b ; i++)
    {
        printf("Enter the %dth element : ",i);
        scanf("%d", &a[i]);
    }
    printf("-------------------------------------------------- \n");
    printf("Array initialised \n want to view the array? (y/n).......... \n..........");

    char ans;
    scanf(" %c", &ans);

    if (ans=='y')
    {
       View(a,b);
    }
    else
        return;
}
void At_end(int a[], int b)
{
    int temp;
    temp=a[b-1];

    int new;
    printf("Enter the new element : ");
    scanf("%d", &new);

    a[b-1]=new;
    printf("New element successfully inserted at the end \n");
    printf("-------------------------------------------------- \n");
    return;
}
void Insert(int a[],int b)
{ 
    int new,place;
    printf("Enter the location where you want to insert the element \n");
    scanf("%d",&place);
    printf("Enter the element : ");
    scanf("%d", &new);
    
    if (place>=b)
    {
        printf("This location exceeds the size of the array...retry \n");
        printf("-------------------------------------------------- \n");
        return;
    }
    else
    {
        int temp=a[place];
        a[place]=new;
        printf("Element successfully entered \n");   
        printf("-------------------------------------------------- \n");              
        return;
    }
}
void Delete(int a[], int b)
{
    int place;
    printf("Enter the position : ");
    scanf("%d",&place);
    printf("Element deleted \n");
    printf("-------------------------------------------------- \n");
    int temp=a[place];

    for (int i=place+1; i<b ; i++)
    {
       a[i-1]=a[i];
    }
    int te=a[b-1];
    a[b-1]=0;

    View(a,b);
}
void View(int a[],int b)
{
    printf("The array is : \n");
    printf("[");
    for (int i=0; i <b ; i++)
    {
        if (i==b-1)
            printf("%d",a[i]);
        else 
            printf("%d,",a[i]);
    }
    printf("] \n");
    printf("-------------------------------------------------- \n");
}
    