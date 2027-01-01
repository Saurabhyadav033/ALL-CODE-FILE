#include<stdio.h>
#include<conio.h>
void main()
{
char UserName[] = "rohit";
scanf("%s", &UserName);
printf("Please enter your password: \n");
char PassWord[] = "rohit@1234";
scanf("%s", &PassWord);
    if (UserName == "rohit") 
    {
     if (PassWord == "rohit@1234")
	{
     printf("Welcome!\n");
    }
    }

}
