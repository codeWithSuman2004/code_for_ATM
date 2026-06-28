#include<stdio.h>
#include "denomination.h"

// Available Denominations
void displayDenominations()
{
  printf("\nAvailable denominations are : ");
  printf("\n500 notes : %d", d.fiveHundred);
  printf("\n200 notes : %d", d.twoHundred);
  printf("\n100 notes : %d", d.oneHundred);
  printf("\n50 notes : %d", d.fifty);
}