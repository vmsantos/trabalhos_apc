#include <stdio.h>

int main()
{
  int c, n;
  long long int fact = 1; // 13! ja nao cabe em int

  printf("Enter a number to calculate it's factorial\n");
  scanf("%d", &n);

  if (n < 0 || n > 20) { // 21! ja nao cabe em long long int
    printf("Choose a number from 0 to 20\n");
    return 1;
  }

  for (c = 1; c <= n; c++)
    fact = fact * c;

  printf("Factorial of %d = %lld\n", n, fact);

  return 0;
}
