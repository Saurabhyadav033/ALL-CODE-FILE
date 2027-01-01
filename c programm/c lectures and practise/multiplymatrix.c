#include<stdio.h>
int main ()
{
  int a[3][3] = { {3,5,4}, {2,7,6},{3,12,6} };
  int b[3][3] = { {1,9,2}, {3,6,5},{5,9,2 } };
  int c[3][3], i, j,k;

  printf ("1st matrix :\n");
  for (i = 0; i < 3; i++)
    {
      for (j = 0; j < 3; j++)
	{
	  printf ("%d   ", a[i][j]);
	  if (j == 3 - 1)
	    {
	      printf ("\n\n");
	    }
	}
    }

  printf ("2nd matrix :\n");
  for (i = 0; i < 3; i++)
    {
      for (j = 0; j < 3; j++)
	{
	  printf ("%d   ", b[i][j]);
	  if (j == 3 - 1)
	    {
	      printf ("\n\n");
	    }
	}
    }


  for (i = 0; i < 3; i++)
    {
      for (j = 0; j < 3; j++)
	{
	  c[i][j] = 0;
	  for (k = 0; k < 3; k++)
	    {
	      c[i][j] += a[i][k] * b[k][j];
	    }
	    
	}
    }

  printf ("By multiplying 1st & 2nd matrix we get : \n");
  for (i = 0; i < 3; i++)
    {
      for (j = 0; j < 3; j++)
	{
	  printf ("%d\t", c[i][j]);
	}
      printf ("\n\n");
    }
  return 0;
}
