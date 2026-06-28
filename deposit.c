#include<stdio.h>
#include "denomination.h"

// Deposit Amount
Denomination deposit()
{
  char deposit_amount[12];
  int fiveHundred, twoHundred, oneHundred, fifty;

  printf("\nEnter deposit amount : ");
  scanf("%s", deposit_amount);

  int amount = isValidAmount(deposit_amount);
  if (0 == amount || amount % 50 != 0)
  {
    printf("\nYour entered amount is not valid!");
    exit(0);
  }

  printf("\nTotal no. of 500 notes : ");
  scanf("%d", &fiveHundred);
  printf("Total no. of 200 notes : ");
  scanf("%d", &twoHundred);
  printf("Total no. of 100 notes : ");
  scanf("%d", &oneHundred);
  printf("Total no. of 50 notes : ");
  scanf("%d", &fifty);

  d.total_balance = (fiveHundred * 500) + (twoHundred * 200) + (oneHundred * 100) + (fifty * 50);

  if (amount == d.total_balance)
  {
    d.fiveHundred = fiveHundred;
    d.twoHundred = twoHundred;
    d.oneHundred = oneHundred;
    d.fifty = fifty;
  }
  else
  {
    d.total_balance = 0;
    printf("\nYour entered amount and the calculated denominations are different!");
    exit(0);
  }

  printf("\n500 notes : %d", fiveHundred);
  printf("\n200 notes : %d", twoHundred);
  printf("\n100 notes : %d", oneHundred);
  printf("\n50 notes : %d", fifty);
  printf("\nTotal available balance : %d", d.total_balance);

  return d;
}
