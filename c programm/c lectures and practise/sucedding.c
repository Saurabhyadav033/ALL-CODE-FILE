#include<stdio.h>
#include<conio.h>
void main()
{
	int a;
	printf("Enter a number a");
	scanf("%d",&a);
	
	if (a>0 && a%2==0) 
{
	printf("is a positive even no");
        		
	printf("Sample output is %d %d %d",a+2,a+4,a+6);
		
		}
		else if (a<0 && a%2!=0)
		{
			printf("is a negative odd no");
				printf("Sample output is %d %d %d\n ",a-2,a-4,a-6);
			
		}
		else
		{
			printf("Neither a positive even no nor a negative odd no");
		}
}
