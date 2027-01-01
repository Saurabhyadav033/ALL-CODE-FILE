#include<stdio.h>
#include<conio.h>
int main()
{
	int a,b,c;
	printf("Enter three numbers");
	scanf("%d",&a);
	scanf("%d",&b);
	scanf("%d",&c);
	if(a>b && a>c)
	{
		printf("%d a is greater");
	}
	else if(b>a && b>c)
	{
		printf("%d b is greater");
	}
	else if(c>a && c>b)
	{
		printf("%d c is greater");
	}
	else if(a==b && a==c)
	{
		printf("%d all three are equal");
	}
	else if(b==a && b==c)
	{
		printf("%d all three are equal");
	}
	else if(c==a && c==b)
	{
		printf("%d all three are equal");
	}
	else if(a==b && a!=c)
	{
		printf("%d A,B are equal");
	}
	else if(b==c && b!=c)
	{
		printf("%d B,C are equal");
	}
	else if(c==a && c!=b)
	{
		printf("%d A,C are equal");
	}
	return 0;
	
	
}
