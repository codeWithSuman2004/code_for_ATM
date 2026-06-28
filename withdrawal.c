#include<stdio.h>
#include "denomination.h"

// Withdrawal Amount
int withdrawal(int amount)
{
  if (amount <= 0 || amount % 50 != 0)
  {
    printf("\nInvalid withdrawal Amount!");
    return d.total_balance;
  }

  if (d.total_balance < amount)
  {
    printf("\nInsufficient balance!");
    return d.total_balance;
  }

  int originalAmount = amount;

  int req500 = 0, req200 = 0, req100 = 0, req50 = 0;

  // Use of 500 denominations
  req500 = amount / 500;
  if (req500 > d.fiveHundred)
  {
    req500 = d.fiveHundred;
  }
  amount -= req500 * 500;

  // Use of 200 denominations
  req200 = amount / 200;
  if (req200 > d.twoHundred)
  {
    req200 = d.twoHundred;
  }
  amount -= req200 * 200;

  // Use of 100 denominations
  req100 = amount / 100;
  if (req100 > d.oneHundred)
  {
    req100 = d.oneHundred;
  }
  amount -= req100 * 100;

  // Use of 50 denominations
  req50 = amount / 50;
  if (req50 > d.fifty)
  {
    req50 = d.fifty;
  }
  amount -= req50 * 50;

  if (amount != 0)
  {
    printf("\nCannot dispense requested amount with available denominations!");
    return d.total_balance;
  }

  // Update denomination
  d.fiveHundred -= req500;
  d.twoHundred -= req200;
  d.oneHundred -= req100;
  d.fifty -= req50;

  d.total_balance = d.total_balance - originalAmount;
  printf("\nWithdrawal amount : %d", originalAmount);

  return d.total_balance;
}