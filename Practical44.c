// Bank Transactions with Withdrawal Limits and Account Locking
// A bank processes a sequence of deposit and withdrawal requests for one account.

// Write a C program that processes all transactions in their input order using the following rules.

// Initial conditions
// The initial balance is provided as input.
// The account starts unlocked.
// The total amount successfully withdrawn starts at 0.
// The consecutive failed-withdrawal count starts at 0.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int balance, transactions;
    int totalWithdrawn = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int consecutiveFailures = 0;
    int locked = 0;
    scanf("%d", &balance);
    scanf("%d", &transactions);
    for (int i = 0; i < transactions; i++)
    {
        char type;
        int amount;
        /* The space before %c skips whitespace and newlines. */
        scanf(" %c %d",&type,&amount);
        if (locked == 1)
        {
            ignored++;
        }
        else
        {
            if (type == 'D')
            {
                balance += amount;
                successful++;
                consecutiveFailures = 0;
            }
            else
            {
                int withdrawalAllowed = 0;
                if (amount % 100 == 0)
                {
                    if (amount <= 5000)
                    {
                        if (totalWithdrawn + amount <= 10000)
                        {
                            if (balance - amount >= 1000)
                            {
                                withdrawalAllowed = 1;
                            }
                        }
                    }
                }
                if (withdrawalAllowed == 1)
                {
                    balance -= amount;
                    totalWithdrawn += amount;
                    successful++;
                    consecutiveFailures = 0;
                }
             else    {
                    failed++;
                    consecutiveFailures++;
                    if (consecutiveFailures == 3)
                    {
                        locked = 1;
                    }
                }
            }
        }
    }
    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    if (locked == 1)
    {
        printf("Account: LOCKED");
    }
    else
    {
        printf("Account: UNLOCKED");
    }
    return 0;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
}
