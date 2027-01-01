#include<stdio.h>
void main()
{
	int a,b,c,d,e;
	printf("Enter a product amount & Quantity");
	scanf("%d",&a);
	scanf("%d",&b);
	c=a*b;
	printf("Price of product %d \n" ,c);
	d=(c*0.18);
	printf("Product with Gst %d \n",d);
	e=c+d;
	printf("Total amount=%d",e);
}
