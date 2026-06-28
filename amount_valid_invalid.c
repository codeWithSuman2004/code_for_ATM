// checking valid amount or not
int isValidAmount(char *ptr)
{
  int i = 0;
  int amount = 0;
  while (*(ptr + i) != '\0')
  {
    if (!(*(ptr + i) >= '0' && *(ptr + i) <= '9'))
    {
      return 0;
    }
    amount = amount * 10 + (*(ptr + i) - '0');
    i++;
  }
  return amount;
}