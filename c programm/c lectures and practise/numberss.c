#include<conio.h>
int main()
{
	int a[20],no,i;
	int positive=0;
	int negative=0;
	int odd=0;
	int even=0;
	int zero=0;
	for(i=0;i<20;i++);
	{
	printf("Enter a number\n");
		scanf("%d",&a[i]);
	if(a[i]>0)
	{
	     positive++;
	}
	else if(a[i]<0);
	{
		negative++;
	}
	else if(a[i]%2==0);
	{
		even++;
	}
	else if(a[i]%2==1);
	{
		odd++;
	}
	else 
	{
		zero++;
	}
	}
	return 0;
}


