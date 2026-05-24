#include<stdio.h>
#include<string.h>

struct Customer
{
    int accNo;
    char name[50];
    float balance;
};

void customerData(struct Customer c)
{
    printf("\n----- CUSTOMER DATA -----\n");
    printf("Account Number : %d\n", c.accNo);
    printf("Customer Name  : %s\n", c.name);
    printf("Balance        : %.2f\n", c.balance);
}

void checkBalance(struct Customer c)
{
    printf("\nCurrent Balance = %.2f\n", c.balance);
}

void deposit(struct Customer *c, float amount)
{
    c->balance += amount;
    printf("\nAmount Deposited Successfully");
    printf("\nUpdated Balance = %.2f\n", c->balance);
}

void withdraw(struct Customer *c, float amount)
{
    if(amount > c->balance)
    {
        printf("\nInsufficient Balance");
    }
    else
    {
        c->balance -= amount;
        printf("\nAmount Withdraw Successfully");
        printf("\nUpdated Balance = %.2f\n", c->balance);
    }
}

void transactionHistory()
{
    printf("\n----- TRANSACTION HISTORY -----\n");
    printf("1. Deposit : 5000\n");
    printf("2. Withdraw: 2000\n");
    printf("3. Deposit : 3000\n");
}

int main()
{
    struct Customer c1;

    int choice;
    float amount;

    c1.accNo = 1001;
    strcpy(c1.name, "Manish");
    c1.balance = 10000;

    do
    {
        printf("\n\n===== BANK MANAGEMENT SYSTEM =====");
        printf("\n1. Customer Data");
        printf("\n2. Check Balance");
        printf("\n3. Deposit Money");
        printf("\n4. Withdraw Money");
        printf("\n5. Transaction History");
        printf("\n6. Exit");

        printf("\nEnter your choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                customerData(c1);
                break;

            case 2:
                checkBalance(c1);
                break;

            case 3:
                printf("Enter deposit amount : ");
                scanf("%f", &amount);
                deposit(&c1, amount);
                break;

            case 4:
                printf("Enter withdraw amount : ");
                scanf("%f", &amount);
                withdraw(&c1, amount);
                break;

            case 5:
                transactionHistory();
                break;

            case 6:
                printf("\nThank You");
                break;

            default:
                printf("\nInvalid Choice");
        }

    } while(choice != 6);

    return 0;
}
