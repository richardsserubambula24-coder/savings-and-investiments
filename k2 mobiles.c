#include <stdio.h>

int main() {
    int mp, amount;

    printf("\nWelcome To K2 Network");
    printf("\nEnter withdraw amount: ");
    scanf("%d", &amount);

    if (amount >= 4000001 && amount <= 7000000) 
	{
        printf("\nWithdraw charge for %d is 20000", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 2000001 && amount <= 4000000)
	 {
        printf("\n Withdraw charge for %d is 18000", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 1000001 && amount <= 2000000) 
	{
        printf("\nWithdraw charge for %d is 15000", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 500001 && amount <= 1000000) 
	{
        printf("\nWithdraw charge for %d is 12500", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 250001 && amount <= 500000)
	 {
        printf("\nWithdraw charge for %d is 7000", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 125001 && amount <= 250000) 
	{
        printf("\nWithdraw charge for %d is 3575", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 60001 && amount <= 125000) 
	{
        printf("\nWithdraw charge for %d is 1925", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 45001 && amount <= 60000) 
	{
        printf("\nWithdraw charge for %d is 1500", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 30001 && amount <= 45000)
	 {
        printf("\nWithdraw charge for %d is 1210", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 15001 && amount <= 30000) 
	{
        printf("\nWithdraw charge for %d is 880", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 5001 && amount <= 15000) 
	{
        printf("\nWithdraw charge for %d is 700", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 2501 && amount <= 5000) 
	{
        printf("\nWithdraw charge for %d is 440", amount);
         printf("\nThank you for using this service\nPlease");
    }
    else if (amount >= 1 && amount <= 2500) 
	{
        printf("\nWithdraw charge for %d is 330", amount);
        printf("\nThank you for using this service\nPlease");
    }
    else 
	{
        printf("\nInsufficient balance");
        printf("\nPlease recharge.");
    }


     printf("\nEnter mobile pin: ");
     scanf("%d", &mp);
    printf("\nThank you for using K2 Mobile Money\nfor more information you can\nDownload Airtel App to buy Airtime/Bundle\nOR to see bundle volume easily.");
   

    return 0;
}
