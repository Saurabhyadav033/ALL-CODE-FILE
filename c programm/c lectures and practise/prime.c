#include <stdio.h>
#include <conio.h>
int main() {

  int n, i, a = 21;
  printf("Enter a positive integer: ");
  scanf("%d", &n);
  for (i = 2; i <= n/2; i++) 
  {
    if (n % i == 0) 
	{
      break;
    }
  }

  if (a == 2)
    printf("%d is a prime number.", n);
  else
    printf("%d is not a prime number.", n);

  return 0;
}
