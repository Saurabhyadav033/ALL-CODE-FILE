#include<stdio.h>
#include<conio.h>
void main()
{
	int user,pass;
	printf("Enter user");
	scanf("%d",&user);
	printf("Enter pass");	
	scanf("%d",&pass);
	if(user==1111 && pass==1234)
	{
		printf("Login Successfull");
	}
	else if(user==1111 && pass!=1234)
	{
		printf("password is incorrect");
	}
	else if(user!=1111 && pass==1234)
	{
		printf("USERNAME is incorrect");
	}
	else
	{
		printf("Login failed");
	}
}
