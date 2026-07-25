#include <stdio.h>

struct Account
{
    int accNo;
    char name[50];
    float balance;
};

int main()
{
    struct Account acc;
    int choice;
    float amount;

    do
    {
        printf("\n===== BANKING SYSTEM =====\n");
        printf("1. Create Account\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Balance Enquiry\n");
        printf("5. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter Account Number: ");
                scanf("%d", &acc.accNo);

                printf("Enter Name: ");
                scanf("%s", acc.name);

                printf("Enter Initial Balance: ");
                scanf("%f", &acc.balance);

                printf("Account Created Successfully!\n");
                break;

            case 2:
                printf("Enter Deposit Amount: ");
                scanf("%f", &amount);

                acc.balance += amount;

                printf("Amount Deposited Successfully!\n");
                break;

            case 3:
                printf("Enter Withdrawal Amount: ");
                scanf("%f", &amount);

                if(amount <= acc.balance)
                {
                    acc.balance -= amount;
                    printf("Amount Withdrawn Successfully!\n");
                }
                else
                {
                    printf("Insufficient Balance!\n");
                }
                break;

            case 4:
                printf("\nAccount Number: %d\n", acc.accNo);
                printf("Name: %s\n", acc.name);
                printf("Current Balance: %.2f\n", acc.balance);
                break;

            case 5:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}
