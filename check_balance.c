#include<stdio.h>
#include "denomination.h"

// Check Balance
int checkBalance()
{
  if (d.total_balance <= 0)
  {
    return 0;
  }
  return d.total_balance;
}