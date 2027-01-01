#include<stdio.h>
int main()
{
     long n,square,cube;
     printf("Enter the number :--> ");
     scanf("%d", &n);
     square = n * n;
     cube = n * n * n;
     printf("Square of the number :--> %d", square);
     printf("\nCube of the number :--> %d", cube);
     return 0;
}
