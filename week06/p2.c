#include <stdio.h>

void cb(int b);
void menu(void);
int de(int b);
int wi(int b);

int main()
{
    int cho;
    int b = 5000;

    while(1)
    {
        menu();

        printf("Enter your choice = ");
        scanf("%d", &cho);

        switch(cho)
        {
            case 1:
                cb(b);
                break;

            case 2:
                b = de(b);
                break;

            case 3:
                b = wi(b);
                break;

            case 4:
                printf("\nThank You!");
                return 0;

            default:
                printf("\nInvalid Choice!");
        }
    }

    return 0;
}

void menu(void)
{
    printf("\n==== ATM ====\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");
}

void cb(int b)
{
    printf("\nCurrent Balance: %d\n", b);
}

int de(int b)
{
    int a;

    printf("\nEnter deposit amount: ");
    scanf("%d", &a);

    if(a > 0)
    {
        b = b + a;
        printf("\nDeposit Successful!");
        printf("\nCurrent Balance: %d\n", b);
    }
    else
    {
        printf("\nInvalid Amount!\n");
    }

    return b;
}

int wi(int b)
{
    int a;

    printf("\nEnter withdraw amount: ");
    scanf("%d", &a);

    if(a <= 0)
    {
        printf("\nInvalid Amount!");
    }
    else if(a <= b)
    {
        b = b - a;

        printf("\nWithdraw Successful!");
        printf("\nCurrent Balance: %d\n", b);
    }
    else
    {
        printf("\nInsufficient Balance!");
    }

    return b;
}