typedef struct Denomination_Amount
{
  int fiveHundred;
  int twoHundred;
  int oneHundred;
  int fifty;
  int total_balance;
} Denomination;

Denomination d;

Denomination deposit();
int withdrawal(int);
int checkBalance();
void displayDenominations();
int isValidAmount(char *);