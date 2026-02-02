#include <stdio.h>
#include <string.h>
#include <time.h>

struct INFO
{
   int id;
   char name[10];
   int amount;
};
void Add_acc(struct INFO bank[],int *b);
void Deposit(struct INFO bank[], int b);
void Withdraw(struct INFO bank[], int b);
void Balance(struct INFO bank[], int b);

int main()
{
    time_t t = time(NULL);
    printf("%s \n ",ctime(&t));
    printf("BT25CSA040 \n \n \n ");

    printf("WELCOME TO YOUR C BANK ACCOUNT \n");
    struct INFO bank[100]=    
    {
        {100, "A", 10000},
        {101, "B", 14000},
        {102, "C", 5000},
        {103, "D", 15000}
    };
    
    int point=4;
        

    printf("WELCOME! USER \n");
    printf("What would you like to do today\n");
    printf("--------------------------------------\n");
    printf("1) Add a new account \n2) Deposit \n3) Withdraw \n4) Check Balance \n5) Exit this interface\n ");
    printf("--------------------------------------\n");

    int n=0;
    while(n!=5)
    {
        printf("Enter the option : ");
        scanf("%d", &n);
        printf("\n");

        if (n>5 || n<0)
        {
            printf("Invalid choice......Please select a valid option \n");
        }
        else if (n>=1 && n<=4)
        {
            switch (n)
            {
                case 1 : Add_acc(bank,&point);
                        break;
                case 2 : Deposit(bank,point);
                        break;       
                case 3 : Withdraw(bank,point);
                        break;
                case 4 : Balance(bank,point);
                        break;
            }
        }
        else if(n==5)
        {
            printf("THANKS FOR USING OUR BANK \n");
            printf("SEE YOU SOON\n");
            break;
        }
    }
}
void Add_acc(struct INFO bank[],int *b)
{
    printf("New account is going to be created \n");

    int amt;
    char name[10];

    printf("Enter your name : ");
    scanf("%s", name);
    

    printf("Enter bank amount : ");
    scanf("%d", &amt);
    

    bank[*b].id=bank[*b-1].id+1;
    strcpy(bank[*b].name, name);
    bank[*b].amount= amt;

    printf("New account has been created with account number %d \n \n", bank[*b].id);
    (*b)++;
}
void Deposit(struct INFO bank[], int b)
{
    int acc;
    printf("Enter account number : ");
    scanf("%d",&acc);
    for (int i=0; i<b; i++)
    {
        if (bank[i].id==acc)
        {
            int amt;
            printf("Enter the amount : ");
            scanf("%d",&amt);
            bank[i].amount=bank[i].amount + amt;
            

            printf("Amount successfully added...new balance is %d \n \n", bank[i].amount);
            return;
        }
    }
    printf("Account does not exist \n");
}
void Withdraw(struct INFO bank[],int b)
{
    int acc;
    printf("Enter your account number : ");
    scanf("%d",&acc);
   

    for (int i=0; i<b; i++)
    {
        if (bank[i].id==acc)
        {
            int money;
            printf("Enter the amount of money you are withdrawing : ");
            scanf ("%d",&money);
            

            if (money>bank[i].amount)
            {
                printf("Insufficient funds!\n");
                return;
            }
            else 
            {
                bank[i].amount -= money;
                printf("MONEY WITHDRAWN \n");
                printf("The new balance in your bank account is %d \n \n", bank[i].amount);
                return;
            }
        }
    }
    printf("Account does not exist \n");
}
void Balance(struct INFO bank[], int b)
{
    int acc;
    printf("Enter your account number : ");
    scanf("%d",&acc);
    

    for (int i=0; i<b; i++)
    {
        if (bank[i].id==acc)
        {
            printf("Your current balance is : %d \n \n", bank[i].amount);
            return;
        }
    }
    printf("Account does not exist \n");
}