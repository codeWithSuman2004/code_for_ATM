#include<stdio.h>
#include "denomination.h"

int main()
{
  int choice;

  d = deposit();

  while (1)
  {
    printf("\n\n####### CHOOSE MENU #######");
    printf("\n1. Withdraw");
    printf("\n2. Check Balance");
    printf("\n3. Display Denominations");
    printf("\n4. Exit");

    printf("\nChoose your option : ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
    {
      if (!checkBalance())
      {
        printf("\nYour Account has Insufficient Balance!");
        exit(0);
      }
      int amount;
      printf("\nEnter your withdrawal amount : ");
      scanf("%d", &amount);
      int avl_balance = withdrawal(amount);
      printf("\nYour available balance is : %d", avl_balance);
      break;
    }

    case 2:
    {
      if (0 >= checkBalance())
      {
        printf("\nInsufficient balance");
      }
      printf("\nYour available balance is : %d", checkBalance());
      break;
    }

    case 3:
    {
      displayDenominations();
      break;
    }

    case 4:
    {
      printf("\nExitting Program...");
      exit(0);
    }

    default:
      printf("\nInvalid Choice!");
    }
  }
  return 0;
}