#include <stdio.h>

int main()
{
    int amount;
    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    if ((amount<=500) && (amount%20==0))
    {
        printf("\n Withdrawal approved");
    }
    else
    {
        printf("\n Withdrawal denied");
    }

    return 0;
}
